# Write your MySQL query statement below
select w1.product_id, ifnull(round(sum(w2.units*w1.price)/sum(w2.units),2),0)  as average_price
from Prices as w1
left join UnitsSold as w2
on w1.product_id=w2.product_id and w2.purchase_date >= w1.start_date and w2.purchase_date <= w1.end_date 
group by w1.product_id

