# Write your MySQL query statement below
select distinct(w1.author_id )as id
from Views as w1
join Views as w2
on w1.author_id=w2.author_id and w1.author_id=w2.viewer_id
order by  w1.author_id asc
