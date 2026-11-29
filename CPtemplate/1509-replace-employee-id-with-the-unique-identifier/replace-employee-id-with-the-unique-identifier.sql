-- Write your PostgreSQL query statement below
SELECT eu.unique_id, e.name
from Employees as e left outer join EmployeeUNI as eu
on eu.id = e.id
;