local test = "template.txt"
local data = "hello, world!"

local success = fs.write(test, data)
print("Write success:", success)

local readData = fs.read(test)
print("Read data:", readData)