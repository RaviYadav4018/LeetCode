# Write your MySQL query statement below
select w1.name as Employee
from Employee as w1
join Employee as w2
on w1.salary>w2.salary and w1.managerId=w2.id
