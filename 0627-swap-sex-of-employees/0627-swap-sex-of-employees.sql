# Write your MySQL query statement below
update Salary
set sex =char(ascii('f')+ascii('m')-ascii(sex))
