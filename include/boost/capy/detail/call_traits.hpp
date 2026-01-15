#ifndef BOOST_CAPY_DETAIL_CALL_TRAITS_HPP
#define BOOST_CAPY_DETAIL_CALL_TRAITS_HPP

namespace boost {
namespace capy {
namespace detail {

template<class T>
struct call_traits
{
    using value_type = T;
    using reference = T&;
    using const_reference = T const&;
    using param_type = T const&;
};

} // namespace detail
} // namespace capy
} // namespace boost

#endif
