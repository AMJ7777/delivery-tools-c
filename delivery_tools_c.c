#include "postgres.h"
#include "fmgr.h"
#include "utils/builtins.h"
#include "utils/errcodes.h"

PG_MODULE_MAGIC;


/*
 * calculate_delivery_fee(distance_km, weight_kg)
 *
 * Base fee: 150 PKR
 * Distance fee: 15 PKR per km
 * Weight fee: 8 PKR per kg
 */
PG_FUNCTION_INFO_V1(calculate_delivery_fee);

Datum
calculate_delivery_fee(PG_FUNCTION_ARGS)
{
    float8 distance_km = PG_GETARG_FLOAT8(0);
    float8 weight_kg = PG_GETARG_FLOAT8(1);
    float8 fee;

    if (distance_km < 0.0 || weight_kg < 0.0)
        ereport(ERROR,
                (errcode(ERRCODE_NUMERIC_VALUE_OUT_OF_RANGE),
                 errmsg("distance and weight must be non-negative")));

    fee = 150.0 + (distance_km * 15.0) + (weight_kg * 8.0);

    PG_RETURN_FLOAT8(fee);
}


/*
 * generate_order_reference(order_id)
 *
 * Example:
 * generate_order_reference(42) -> ORD-00000042
 */
PG_FUNCTION_INFO_V1(generate_order_reference);

Datum
generate_order_reference(PG_FUNCTION_ARGS)
{
    int64 order_id = PG_GETARG_INT64(0);
    char reference[64];

    if (order_id <= 0)
        ereport(ERROR,
                (errcode(ERRCODE_NUMERIC_VALUE_OUT_OF_RANGE),
                 errmsg("order ID must be greater than zero")));

    pg_snprintf(
        reference,
        sizeof(reference),
        "ORD-%08lld",
        (long long) order_id
    );

    PG_RETURN_TEXT_P(cstring_to_text(reference));
}
