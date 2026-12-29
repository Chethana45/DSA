var checkIfInstanceOf = function(obj, classFunction) {
    if (obj == null || typeof classFunction !== "function")
        return false;

    while (obj != null) {
        if (Object.getPrototypeOf(Object(obj)) === classFunction.prototype)
            return true;

        obj = Object.getPrototypeOf(Object(obj));
    }

    return false;
};