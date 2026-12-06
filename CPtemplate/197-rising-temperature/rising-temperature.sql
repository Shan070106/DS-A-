# Write your MySQL query statement below
with preWeather as(
    select id, recordDate, temperature, 
    LAG(temperature,1) over (order by recordDate) as preTemp,
    LAG(recordDate,1) over (order by recordDate) as preDate 
    from Weather
)

select id
from preWeather
where preTemp < temperature
and 
DATEDIFF(recordDate, preDate) = 1;