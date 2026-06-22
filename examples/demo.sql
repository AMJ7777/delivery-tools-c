CREATE EXTENSION IF NOT EXISTS delivery_tools_c;

SELECT calculate_delivery_fee(10, 5) AS delivery_fee_pkr;

SELECT generate_order_reference(42) AS order_reference;

-- Expected error validation:
-- SELECT calculate_delivery_fee(-1, 5);
