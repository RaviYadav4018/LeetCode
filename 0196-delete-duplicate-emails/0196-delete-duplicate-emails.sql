# Write your MySQL query statement below
delete  w1
from Person as w1
join Person as w2
on w1.email=w2.email and w1.id>w2.id;