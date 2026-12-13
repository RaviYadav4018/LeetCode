# Write your MySQL query statement below
select w1.project_id,ROUND(AVG(w2.experience_years), 2) as average_years
from Project as w1
join Employee as w2
on w1.employee_id=w2.employee_id
group by w1.project_id
