# Write your MySQL query statement below
select w1.product_id,w1.product_name
from Product as w1
join Sales as w2
on w1.product_id=w2.product_id
group by w1.product_id,w1.product_name
HAVING MIN(w2.sale_date) >= '2019-01-01'
   AND MAX(w2.sale_date) <= '2019-03-31'
