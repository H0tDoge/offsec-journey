
This is going to be some very basic stuff.

---

## What is SQL ?

**SQL** stands for Structured Query Language.
It is used to ask questions to a database.


Let's imagine we had a table named `t_orders` with the content shown below.

| id  | item | price | stock |
| --- | ---- | ----- | ----- |
| 1   | Book | 5     | 19    |
| 2   | Mug  | 10    | 21    |
| 3   | Pen  | 1     | 35    |
| 4   | Bag  | 15    | 8     |
To see the whole table, we would use `SELECT * FROM t_orders;`
To get only items from this table we could use `SELECT item FROM t_orders;`
To know what stock is remaining for the item `Book` we could use `SELECT stock FROM t_orders WHERE item = 'Book';`
Or even get certain columns, we could use `SELECT id, item FROM t_orders;`

We could also sort items by using `BY ORDER`.
`SELECT item, price FROM t_orders ORDER BY price;` 
To change the order from ascending to descending we can just add `DESC` at the end.
`SELECT item, price FROM t_orders ORDER BY price DESC;`


**Conclusion**

Here are the most common keywords :

```
SELECT
FROM
WHERE
ORDER BY
```
