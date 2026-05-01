-- @class fs
declare fs: {
    --- reads file at path with encoding and returns the contents as a string
    ---
    --- ```lua
    --- local contents = fs.read("path/to/file.txt") -- default mode is utf-8
    --- print(contents)
    --- contents = fs.read("path/to/file.txt", "binary") -- read file as binary data
    --- print(contents)
    --- ```
    read: (path: string, encoding: ("utf-8" | "binary")?) -> string?,

    --- writes data to a file at path with encoding
    ---
    --- ```lua
    --- local success = fs.write("path/to/file.txt", "hello world")
    --- print(success)
    --- ```
    write: (path: string, data: string, encoding: ("utf-8" | "binary")?) -> boolean,
}