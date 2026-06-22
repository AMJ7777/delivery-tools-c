\echo Use "CREATE EXTENSION delivery_tools_c" to load this file. \quit

CREATE FUNCTION calculate_delivery_fee(
    distance_km double precision,
    weight_kg double precision
)
RETURNS double precision
AS 'MODULE_PATHNAME', 'calculate_delivery_fee'
LANGUAGE C
IMMUTABLE
STRICT
PARALLEL SAFE;

COMMENT ON FUNCTION calculate_delivery_fee(double precision, double precision)
IS 'Calculates delivery fee using distance and package weight.';


CREATE FUNCTION generate_order_reference(order_id bigint)
RETURNS text
AS 'MODULE_PATHNAME', 'generate_order_reference'
LANGUAGE C
IMMUTABLE
STRICT
PARALLEL SAFE;

COMMENT ON FUNCTION generate_order_reference(bigint)
IS 'Generates an order reference such as ORD-00000042.';
