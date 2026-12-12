# Write your MySQL query statement below
select s.name as Customers
from Customers as s
left join orders as c
on s.id = c.customerId
where c.customerId is null
