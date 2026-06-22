# delivery_tools_c

A PostgreSQL extension written in C.

## Functions

### calculate_delivery_fee(distance_km, weight_kg)
Calculates delivery fee using a base fee, distance charge, and weight charge.

Example:
SELECT calculate_delivery_fee(10, 5);

### generate_order_reference(order_id)
Generates references such as ORD-00000042.

Example:
SELECT generate_order_reference(42);

## Build
make

## Install
make PG_CONFIG=$HOME/Developer/pg-dev/install/bin/pg_config install

## Enable extension
CREATE EXTENSION delivery_tools_c;

## Run sample
$HOME/Developer/pg-dev/install/bin/psql -p 55432 -d pgdev_lab -f examples/demo.sql
