# Write your MySQL query statement below

select s.firstname, s.lastname, c.city , c.state
from Person as s
left join  Address as c
on s.personId=c.personId ;
