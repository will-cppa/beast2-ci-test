#ifndef BOOST_CAPY_MAKE_AFFINE_HPP
#define BOOST_CAPY_MAKE_AFFINE_HPP

namespace boost {
namespace capy {

template<class T>
struct make_affine
{
    using type = T;
};

template<class T>
using make_affine_t = typename make_affine<T>::type;

} // namespace capy
} // namespace boost

#endif
