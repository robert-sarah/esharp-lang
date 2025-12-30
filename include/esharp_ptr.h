#ifndef ESHARP_PTR_H
#define ESHARP_PTR_H

#ifdef __cplusplus
#include <memory>

template<typename T>
using SharedPtr = std::shared_ptr<T>;

template<typename T, typename... Args>
SharedPtr<T> make_shared_ptr(Args&&... args) {
    return std::make_shared<T>(std::forward<Args>(args)...);
}
#endif

#endif
