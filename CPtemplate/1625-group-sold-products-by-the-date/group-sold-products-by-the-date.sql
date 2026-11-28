-- Write your PostgreSQL query statement below
SELECT sell_date, COUNT(DISTINCT product) as num_sold,
string_agg(DISTINCT product, ',') as products
from Activities group by sell_date order by sell_date;