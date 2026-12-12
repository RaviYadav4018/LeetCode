# Write your MySQL query statement below
select w1.name ,w2.bonus
from Employee as w1
left join Bonus as w2
on w1.empId=w2.empId
where w2.bonus is null or w2.bonus<1000