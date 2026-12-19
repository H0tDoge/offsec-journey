
### Paths

**absolute path**: full path starting from root. Ex: `/home/user/Desktop/folder/file.txt`

**relative path**: the path starts from the current working directory. Ex: `folder/file.txt` if the cwd is `~/Desktop`


#### grep

`grep string /path/to/file`

#### diff

`diff file1 file2`

#### move / copy

`mv SOURCE DESTINATION`
`cp SOURCE DESTINATION`

### find

`find [path] [options] [expression]`

**options** = refine the search (e.g. -type, -name, etcs)
**expression** = criteria like filenames or sizes

ex: `find ./folder -name "file.txt"` 
`find ~/Desktop -type d -name "directory"` type d = directory


```bash
find / -type d -name "flag" -exec grep -RH 'pwn\.college' {} \; 2>/dev/null 

/ # root
2>/dev/null # to hide error messages like "Permission denied"
-type d -name "flag" # looks for directories named 'flag'
-exec {} / # executes another command
grep -RH # -R searches recursively in the directories. -H prints the filename that matches.
'pwn.college' # text to match (the flag prefix in that case)

```


