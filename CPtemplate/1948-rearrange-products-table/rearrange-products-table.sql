-- Write your PostgreSQL query statement below
SELECT
    product_id,
    store,
    price
FROM (
    SELECT
        p.product_id,
        s.store,
        CASE
            WHEN s.store = 'store1' THEN p.store1
            WHEN s.store = 'store2' THEN p.store2
            WHEN s.store = 'store3' THEN p.store3
        END AS price
    FROM Products AS p
    CROSS JOIN (
        SELECT 'store1' AS store
        UNION ALL
        SELECT 'store2'
        UNION ALL
        SELECT 'store3'
    ) AS s
) AS result
WHERE price IS NOT NULL;