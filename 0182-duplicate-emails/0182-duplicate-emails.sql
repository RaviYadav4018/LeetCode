# Write your MySQL query statement below
select distinct w1.email  as Email
from person w1
join person w2
on w1.id != w2.id
and w1.email=w2.email;