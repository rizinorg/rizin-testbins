// SPDX-License-Identifier: Apache-2.0
// Ported from riscv-arch-test tests/rv32i/F/F-fnmsub.s-04.S (commit 5f2316340208045b659ffbdb3990dfc3e677bbd6)
// by act2c.py. Do not edit; regenerate instead.
// Upstream config: MXLEN=32 MARCH=rv32if_zicsr_zifencei test FLEN=32
// 2000 signature slots; expected values recorded on QEMU user mode.

#include "act_env.h"

__asm__(".set ACT_DATA_STRIDE, 4\n");

__attribute__((used, aligned(16))) unsigned int act_testdata[3000] = {
	0x7fffffffU, 0xffbfffffU, 0x5f8d27e1U, 0x7fffffffU, 0xffbfffffU, 0xf5f98932U,
	0x7fffffffU, 0xffbfffffU, 0x9a490c27U, 0x7fffffffU, 0xffbfffffU, 0xa0fa1045U,
	0x7fffffffU, 0x7ef8654fU, 0x56bb587cU, 0x7fffffffU, 0x7ef8654fU, 0x869e3459U,
	0x7fffffffU, 0x7ef8654fU, 0x0165da5fU, 0x7fffffffU, 0x7ef8654fU, 0x51059527U,
	0x7fffffffU, 0x7ef8654fU, 0xedbe37a9U, 0x7fffffffU, 0x7ef8654fU, 0x1e5ee5a0U,
	0x7fffffffU, 0x813d9ab0U, 0x0fab8274U, 0x7fffffffU, 0x813d9ab0U, 0xfe17d3cfU,
	0x7fffffffU, 0x813d9ab0U, 0x5fd092b1U, 0x7fffffffU, 0x813d9ab0U, 0x7012c444U,
	0x7fffffffU, 0x813d9ab0U, 0x44458debU, 0x7fffffffU, 0x813d9ab0U, 0xccb89f61U,
	0xffffffffU, 0x00000000U, 0x4c6d3439U, 0xffffffffU, 0x00000000U, 0x70e42270U,
	0xffffffffU, 0x00000000U, 0x8f8b5f82U, 0xffffffffU, 0x00000000U, 0xaf629200U,
	0xffffffffU, 0x00000000U, 0x92ebf833U, 0xffffffffU, 0x00000000U, 0x6bc554a9U,
	0xffffffffU, 0x80000000U, 0x67dce838U, 0xffffffffU, 0x80000000U, 0xc5764fb1U,
	0xffffffffU, 0x80000000U, 0x1b541557U, 0xffffffffU, 0x80000000U, 0x591960d7U,
	0xffffffffU, 0x80000000U, 0x78371a9bU, 0xffffffffU, 0x80000000U, 0x29dae25bU,
	0xffffffffU, 0x3f800000U, 0xf4e8cc1cU, 0xffffffffU, 0x3f800000U, 0xe2ac99feU,
	0xffffffffU, 0x3f800000U, 0x316e6a32U, 0xffffffffU, 0x3f800000U, 0xd484fc12U,
	0xffffffffU, 0x3f800000U, 0xb2755af4U, 0xffffffffU, 0x3f800000U, 0x403484bbU,
	0xffffffffU, 0xbf800000U, 0x5a9b7554U, 0xffffffffU, 0xbf800000U, 0xd5e45a96U,
	0xffffffffU, 0xbf800000U, 0xe1753ccdU, 0xffffffffU, 0xbf800000U, 0x2312fb68U,
	0xffffffffU, 0xbf800000U, 0xd919950aU, 0xffffffffU, 0xbf800000U, 0x5251a4bdU,
	0xffffffffU, 0x40200000U, 0x03a4d722U, 0xffffffffU, 0x40200000U, 0x55dcf93bU,
	0xffffffffU, 0x40200000U, 0x24fdce31U, 0xffffffffU, 0x40200000U, 0x6452683dU,
	0xffffffffU, 0x40200000U, 0xac39ca0bU, 0xffffffffU, 0x40200000U, 0x7d148248U,
	0xffffffffU, 0xc0200000U, 0x491394a4U, 0xffffffffU, 0xc0200000U, 0x4b944b55U,
	0xffffffffU, 0xc0200000U, 0x19595186U, 0xffffffffU, 0xc0200000U, 0x5f0bc1b4U,
	0xffffffffU, 0xc0200000U, 0x36582712U, 0xffffffffU, 0xc0200000U, 0x32430bf3U,
	0xffffffffU, 0x4b800000U, 0x5f10d65dU, 0xffffffffU, 0x4b800000U, 0xf0eade32U,
	0xffffffffU, 0x4b800000U, 0xfec6559dU, 0xffffffffU, 0x4b800000U, 0x2b7762ceU,
	0xffffffffU, 0x4b800000U, 0xe8297dfeU, 0xffffffffU, 0x4b800000U, 0x410c38ebU,
	0xffffffffU, 0xcb800000U, 0xffa13911U, 0xffffffffU, 0xcb800000U, 0x90edfbabU,
	0xffffffffU, 0xcb800000U, 0xa7ec2925U, 0xffffffffU, 0xcb800000U, 0x8e81c985U,
	0xffffffffU, 0xcb800000U, 0xbb56c375U, 0xffffffffU, 0xcb800000U, 0x057182caU,
	0xffffffffU, 0x00800000U, 0xb3b4c574U, 0xffffffffU, 0x00800000U, 0xd545ed18U,
	0xffffffffU, 0x00800000U, 0x9816db9fU, 0xffffffffU, 0x00800000U, 0x3018ddf6U,
	0xffffffffU, 0x00800000U, 0x2348f0a1U, 0xffffffffU, 0x00800000U, 0x1bc14ff9U,
	0xffffffffU, 0x80800000U, 0xc6807b40U, 0xffffffffU, 0x80800000U, 0x5556962fU,
	0xffffffffU, 0x80800000U, 0x4953df38U, 0xffffffffU, 0x80800000U, 0x3b0177ecU,
	0xffffffffU, 0x80800000U, 0xb66c1736U, 0xffffffffU, 0x80800000U, 0xb49f8da2U,
	0xffffffffU, 0x7f7fffffU, 0x0bd783cdU, 0xffffffffU, 0x7f7fffffU, 0xb075ae13U,
	0xffffffffU, 0x7f7fffffU, 0x69c92bf8U, 0xffffffffU, 0x7f7fffffU, 0x5557f92cU,
	0xffffffffU, 0x7f7fffffU, 0x040e163eU, 0xffffffffU, 0x7f7fffffU, 0x0d8cb0d6U,
	0xffffffffU, 0xff7fffffU, 0x943fdc19U, 0xffffffffU, 0xff7fffffU, 0xb3d80aefU,
	0xffffffffU, 0xff7fffffU, 0x159e143eU, 0xffffffffU, 0xff7fffffU, 0xaa9b497cU,
	0xffffffffU, 0xff7fffffU, 0x67517773U, 0xffffffffU, 0xff7fffffU, 0xb769e593U,
	0xffffffffU, 0x007fffffU, 0x1813db45U, 0xffffffffU, 0x007fffffU, 0x082af5b0U,
	0xffffffffU, 0x007fffffU, 0x907678c9U, 0xffffffffU, 0x007fffffU, 0x38c21ef7U,
	0xffffffffU, 0x007fffffU, 0x98754bc0U, 0xffffffffU, 0x007fffffU, 0xc50addc4U,
	0xffffffffU, 0x807fffffU, 0x9fd726e9U, 0xffffffffU, 0x807fffffU, 0x7d685e4cU,
	0xffffffffU, 0x807fffffU, 0x6146c13cU, 0xffffffffU, 0x807fffffU, 0x90bd4e94U,
	0xffffffffU, 0x807fffffU, 0x4e2148cfU, 0xffffffffU, 0x807fffffU, 0xf1846f09U,
	0xffffffffU, 0x00400000U, 0x52408b4cU, 0xffffffffU, 0x00400000U, 0xeea2ae27U,
	0xffffffffU, 0x00400000U, 0x1ad08b05U, 0xffffffffU, 0x00400000U, 0x99ed8f27U,
	0xffffffffU, 0x00400000U, 0xf1b60d1fU, 0xffffffffU, 0x00400000U, 0x03aa7f76U,
	0xffffffffU, 0x80400000U, 0x175f2ff1U, 0xffffffffU, 0x80400000U, 0xdfe264faU,
	0xffffffffU, 0x80400000U, 0xcc38c683U, 0xffffffffU, 0x80400000U, 0xe4744f17U,
	0xffffffffU, 0x80400000U, 0x4355730eU, 0xffffffffU, 0x80400000U, 0xda894b4aU,
	0xffffffffU, 0x00000001U, 0xbfe838a7U, 0xffffffffU, 0x00000001U, 0x5af62436U,
	0xffffffffU, 0x00000001U, 0xe7284c6eU, 0xffffffffU, 0x00000001U, 0x41092cc1U,
	0xffffffffU, 0x00000001U, 0xf2037ef9U, 0xffffffffU, 0x00000001U, 0x6e7ca787U,
	0xffffffffU, 0x80000001U, 0x7d07953cU, 0xffffffffU, 0x80000001U, 0x689b6d37U,
	0xffffffffU, 0x80000001U, 0x0b139f50U, 0xffffffffU, 0x80000001U, 0xe41965a6U,
	0xffffffffU, 0x80000001U, 0x342ddfd0U, 0xffffffffU, 0x80000001U, 0x4e9d3489U,
	0xffffffffU, 0x7f800000U, 0xd6ed8a32U, 0xffffffffU, 0x7f800000U, 0x8c44252fU,
	0xffffffffU, 0x7f800000U, 0xe0533eaeU, 0xffffffffU, 0x7f800000U, 0x54947bfbU,
	0xffffffffU, 0x7f800000U, 0xa7bf5ea2U, 0xffffffffU, 0x7f800000U, 0x89b66191U,
	0xffffffffU, 0xff800000U, 0x48c3f49aU, 0xffffffffU, 0xff800000U, 0x3093eeebU,
	0xffffffffU, 0xff800000U, 0x80734233U, 0xffffffffU, 0xff800000U, 0x980d73a7U,
	0xffffffffU, 0xff800000U, 0x19659b64U, 0xffffffffU, 0xff800000U, 0xbf66d5daU,
	0xffffffffU, 0x7fc00000U, 0x6670e4a7U, 0xffffffffU, 0x7fc00000U, 0xebf322e2U,
	0xffffffffU, 0x7fc00000U, 0x69cf4140U, 0xffffffffU, 0x7fc00000U, 0x333613c6U,
	0xffffffffU, 0x7fc00000U, 0x9e43ecf0U, 0xffffffffU, 0x7fc00000U, 0xcca89782U,
	0xffffffffU, 0x7fffffffU, 0xcc1e331dU, 0xffffffffU, 0x7fffffffU, 0x91fcd9b1U,
	0xffffffffU, 0x7fffffffU, 0x7bc21d61U, 0xffffffffU, 0x7fffffffU, 0xcaf337e8U,
	0xffffffffU, 0x7fffffffU, 0x422968cdU, 0xffffffffU, 0x7fffffffU, 0x03372b3bU,
	0xffffffffU, 0xffffffffU, 0xf8ed7a40U, 0xffffffffU, 0xffffffffU, 0x2d79a8acU,
	0xffffffffU, 0xffffffffU, 0x02320b31U, 0xffffffffU, 0xffffffffU, 0xde6593deU,
	0xffffffffU, 0xffffffffU, 0x0bb23700U, 0xffffffffU, 0xffffffffU, 0xe375f38cU,
	0xffffffffU, 0x7f800001U, 0xe9530013U, 0xffffffffU, 0x7f800001U, 0xf041b727U,
	0xffffffffU, 0x7f800001U, 0xf05bd886U, 0xffffffffU, 0x7f800001U, 0xf5a2fc66U,
	0xffffffffU, 0x7f800001U, 0x63655502U, 0xffffffffU, 0x7f800001U, 0xf3ece020U,
	0xffffffffU, 0x7fbfffffU, 0x67607949U, 0xffffffffU, 0x7fbfffffU, 0xcc107034U,
	0xffffffffU, 0x7fbfffffU, 0x213d3d07U, 0xffffffffU, 0x7fbfffffU, 0x109126d7U,
	0xffffffffU, 0x7fbfffffU, 0x3f0d408eU, 0xffffffffU, 0x7fbfffffU, 0x8b69dcd6U,
	0xffffffffU, 0xffbfffffU, 0x68e13d3aU, 0xffffffffU, 0xffbfffffU, 0xb8f8e2a2U,
	0xffffffffU, 0xffbfffffU, 0x6b652885U, 0xffffffffU, 0xffbfffffU, 0x8a9de5a3U,
	0xffffffffU, 0xffbfffffU, 0x8eab5e93U, 0xffffffffU, 0xffbfffffU, 0x8d777727U,
	0xffffffffU, 0x7ef8654fU, 0x7716c0b4U, 0xffffffffU, 0x7ef8654fU, 0x83569d8cU,
	0xffffffffU, 0x7ef8654fU, 0x988b78c1U, 0xffffffffU, 0x7ef8654fU, 0x4736dfc1U,
	0xffffffffU, 0x7ef8654fU, 0x274a7a97U, 0xffffffffU, 0x7ef8654fU, 0x314e0a5bU,
	0xffffffffU, 0x813d9ab0U, 0xef13d4e2U, 0xffffffffU, 0x813d9ab0U, 0x55ae6ad7U,
	0xffffffffU, 0x813d9ab0U, 0x1a1ebacaU, 0xffffffffU, 0x813d9ab0U, 0x52e72ce6U,
	0xffffffffU, 0x813d9ab0U, 0x88f86774U, 0xffffffffU, 0x813d9ab0U, 0xb250ce8cU,
	0x7f800001U, 0x00000000U, 0xcf0b2b2eU, 0x7f800001U, 0x00000000U, 0x2e143c06U,
	0x7f800001U, 0x00000000U, 0xd4cb71f0U, 0x7f800001U, 0x00000000U, 0x9d9e55dbU,
	0x7f800001U, 0x00000000U, 0xff8929ddU, 0x7f800001U, 0x00000000U, 0x666a1461U,
	0x7f800001U, 0x80000000U, 0x10facbbaU, 0x7f800001U, 0x80000000U, 0x4d5b1fffU,
	0x7f800001U, 0x80000000U, 0xa62dc531U, 0x7f800001U, 0x80000000U, 0xd742e201U,
	0x7f800001U, 0x80000000U, 0xf0fea494U, 0x7f800001U, 0x80000000U, 0x975e60e5U,
	0x7f800001U, 0x3f800000U, 0xc2f7119dU, 0x7f800001U, 0x3f800000U, 0x98ef380cU,
	0x7f800001U, 0x3f800000U, 0xf8e32dacU, 0x7f800001U, 0x3f800000U, 0x6a4ee5cbU,
	0x7f800001U, 0x3f800000U, 0x0f687ccfU, 0x7f800001U, 0x3f800000U, 0x3a12fe53U,
	0x7f800001U, 0xbf800000U, 0x4bbd9d80U, 0x7f800001U, 0xbf800000U, 0x6a6229e0U,
	0x7f800001U, 0xbf800000U, 0xb2e6822aU, 0x7f800001U, 0xbf800000U, 0xf2460845U,
	0x7f800001U, 0xbf800000U, 0x9010dc2fU, 0x7f800001U, 0xbf800000U, 0x56a7922dU,
	0x7f800001U, 0x40200000U, 0xc696a0a6U, 0x7f800001U, 0x40200000U, 0x82da08fcU,
	0x7f800001U, 0x40200000U, 0x15c6aff1U, 0x7f800001U, 0x40200000U, 0x0fe5034aU,
	0x7f800001U, 0x40200000U, 0xb49ff69aU, 0x7f800001U, 0x40200000U, 0x151a53d0U,
	0x7f800001U, 0xc0200000U, 0x3e725b63U, 0x7f800001U, 0xc0200000U, 0x479543fcU,
	0x7f800001U, 0xc0200000U, 0x8b726adcU, 0x7f800001U, 0xc0200000U, 0x17f290cdU,
	0x7f800001U, 0xc0200000U, 0x9641afd2U, 0x7f800001U, 0xc0200000U, 0x287120edU,
	0x7f800001U, 0x4b800000U, 0x47abe8aeU, 0x7f800001U, 0x4b800000U, 0x0ba1f775U,
	0x7f800001U, 0x4b800000U, 0x243e070cU, 0x7f800001U, 0x4b800000U, 0xd777761aU,
	0x7f800001U, 0x4b800000U, 0x7b6ac710U, 0x7f800001U, 0x4b800000U, 0x0f4166a7U,
	0x7f800001U, 0xcb800000U, 0x7f324cc7U, 0x7f800001U, 0xcb800000U, 0x479fdc56U,
	0x7f800001U, 0xcb800000U, 0xe5f4a93fU, 0x7f800001U, 0xcb800000U, 0xa8cc8717U,
	0x7f800001U, 0xcb800000U, 0xee9da9a0U, 0x7f800001U, 0xcb800000U, 0xba0ec5c6U,
	0x7f800001U, 0x00800000U, 0x84137394U, 0x7f800001U, 0x00800000U, 0x7562bae3U,
	0x7f800001U, 0x00800000U, 0xbda1ebf3U, 0x7f800001U, 0x00800000U, 0xacf470b0U,
	0x7f800001U, 0x00800000U, 0x5fb7cf2dU, 0x7f800001U, 0x00800000U, 0x8e3796b9U,
	0x7f800001U, 0x80800000U, 0xe0083226U, 0x7f800001U, 0x80800000U, 0x9124208eU,
	0x7f800001U, 0x80800000U, 0xe8f84a2bU, 0x7f800001U, 0x80800000U, 0xe646f64cU,
	0x7f800001U, 0x80800000U, 0xcf90410fU, 0x7f800001U, 0x80800000U, 0xca29e6c4U,
	0x7f800001U, 0x7f7fffffU, 0x8898590aU, 0x7f800001U, 0x7f7fffffU, 0xb2f0888dU,
	0x7f800001U, 0x7f7fffffU, 0x2968df66U, 0x7f800001U, 0x7f7fffffU, 0x47a383a0U,
	0x7f800001U, 0x7f7fffffU, 0xe9a64dd1U, 0x7f800001U, 0x7f7fffffU, 0x271c7433U,
	0x7f800001U, 0xff7fffffU, 0xd161a4b6U, 0x7f800001U, 0xff7fffffU, 0x4f7e2978U,
	0x7f800001U, 0xff7fffffU, 0x07bfaae7U, 0x7f800001U, 0xff7fffffU, 0x518a1b05U,
	0x7f800001U, 0xff7fffffU, 0x87f3cea7U, 0x7f800001U, 0xff7fffffU, 0xc1f57757U,
	0x7f800001U, 0x007fffffU, 0x543558d2U, 0x7f800001U, 0x007fffffU, 0x751eb4a8U,
	0x7f800001U, 0x007fffffU, 0x604162e5U, 0x7f800001U, 0x007fffffU, 0x2c391defU,
	0x7f800001U, 0x007fffffU, 0xf4c2bba3U, 0x7f800001U, 0x007fffffU, 0xbcecf630U,
	0x7f800001U, 0x807fffffU, 0x84925a85U, 0x7f800001U, 0x807fffffU, 0x7c93426aU,
	0x7f800001U, 0x807fffffU, 0xfcaeba2eU, 0x7f800001U, 0x807fffffU, 0xe623dec8U,
	0x7f800001U, 0x807fffffU, 0x61f6cc6fU, 0x7f800001U, 0x807fffffU, 0xb0956ba6U,
	0x7f800001U, 0x00400000U, 0x777e3b6fU, 0x7f800001U, 0x00400000U, 0xcc55b3e7U,
	0x7f800001U, 0x00400000U, 0x074525d2U, 0x7f800001U, 0x00400000U, 0x1e894111U,
	0x7f800001U, 0x00400000U, 0xf42e26c8U, 0x7f800001U, 0x00400000U, 0x49ed834dU,
	0x7f800001U, 0x80400000U, 0xed2be2d5U, 0x7f800001U, 0x80400000U, 0x56547801U,
	0x7f800001U, 0x80400000U, 0x102e5795U, 0x7f800001U, 0x80400000U, 0xc3b177ceU,
	0x7f800001U, 0x80400000U, 0x6737f53bU, 0x7f800001U, 0x80400000U, 0x8338d287U,
	0x7f800001U, 0x00000001U, 0xaf26f3c3U, 0x7f800001U, 0x00000001U, 0x3316ea27U,
	0x7f800001U, 0x00000001U, 0x95740490U, 0x7f800001U, 0x00000001U, 0xe1cc9112U,
	0x7f800001U, 0x00000001U, 0xfab03355U, 0x7f800001U, 0x00000001U, 0xe8b5023cU,
	0x7f800001U, 0x80000001U, 0x20e5e3ccU, 0x7f800001U, 0x80000001U, 0xae36fca1U,
	0x7f800001U, 0x80000001U, 0x7c979933U, 0x7f800001U, 0x80000001U, 0x461a6be5U,
	0x7f800001U, 0x80000001U, 0x1d9956daU, 0x7f800001U, 0x80000001U, 0xf558737fU,
	0x7f800001U, 0x7f800000U, 0xee788b30U, 0x7f800001U, 0x7f800000U, 0xac739044U,
	0x7f800001U, 0x7f800000U, 0x2d795314U, 0x7f800001U, 0x7f800000U, 0xbdc12f12U,
	0x7f800001U, 0x7f800000U, 0x675a5211U, 0x7f800001U, 0x7f800000U, 0x74ce5e4bU,
	0x7f800001U, 0xff800000U, 0x14336091U, 0x7f800001U, 0xff800000U, 0xec910fecU,
	0x7f800001U, 0xff800000U, 0x1cecd198U, 0x7f800001U, 0xff800000U, 0xa1bd4d3eU,
	0x7f800001U, 0xff800000U, 0x3b3d36b4U, 0x7f800001U, 0xff800000U, 0xc80b73d2U,
	0x7f800001U, 0x7fc00000U, 0x749123cdU, 0x7f800001U, 0x7fc00000U, 0x0337aa84U,
	0x7f800001U, 0x7fc00000U, 0x48fd6740U, 0x7f800001U, 0x7fc00000U, 0xbcb6cd73U,
	0x7f800001U, 0x7fc00000U, 0xe05df555U, 0x7f800001U, 0x7fc00000U, 0xca850958U,
	0x7f800001U, 0x7fffffffU, 0x4f1153bdU, 0x7f800001U, 0x7fffffffU, 0xc2e31ce2U,
	0x7f800001U, 0x7fffffffU, 0xd5d29d98U, 0x7f800001U, 0x7fffffffU, 0x86d19b36U,
	0x7f800001U, 0x7fffffffU, 0x9b5a20a9U, 0x7f800001U, 0x7fffffffU, 0x29edd150U,
	0x7f800001U, 0xffffffffU, 0x691a4fb6U, 0x7f800001U, 0xffffffffU, 0x150e754dU,
	0x7f800001U, 0xffffffffU, 0x1ae0dfbdU, 0x7f800001U, 0xffffffffU, 0xbbd9a771U,
	0x7f800001U, 0xffffffffU, 0x25c09598U, 0x7f800001U, 0xffffffffU, 0x598bd5a8U,
	0x7f800001U, 0x7f800001U, 0x0fcc689eU, 0x7f800001U, 0x7f800001U, 0x8e169395U,
	0x7f800001U, 0x7f800001U, 0x05a70b79U, 0x7f800001U, 0x7f800001U, 0xe03434acU,
	0x7f800001U, 0x7f800001U, 0x5a122e19U, 0x7f800001U, 0x7f800001U, 0x2007f9aeU,
	0x7f800001U, 0x7fbfffffU, 0x6e1ebc19U, 0x7f800001U, 0x7fbfffffU, 0x1a3dc6adU,
	0x7f800001U, 0x7fbfffffU, 0x6b9182ebU, 0x7f800001U, 0x7fbfffffU, 0x290183a4U,
	0x7f800001U, 0x7fbfffffU, 0x6753c3deU, 0x7f800001U, 0x7fbfffffU, 0x42a59923U,
	0x7f800001U, 0xffbfffffU, 0x5a050675U, 0x7f800001U, 0xffbfffffU, 0x04777319U,
	0x7f800001U, 0xffbfffffU, 0xd5f187ecU, 0x7f800001U, 0xffbfffffU, 0x72290d5dU,
	0x7f800001U, 0xffbfffffU, 0xb417c5fdU, 0x7f800001U, 0xffbfffffU, 0xbdac4133U,
	0x7f800001U, 0x7ef8654fU, 0xac418bceU, 0x7f800001U, 0x7ef8654fU, 0x072d685dU,
	0x7f800001U, 0x7ef8654fU, 0x9383af0dU, 0x7f800001U, 0x7ef8654fU, 0x5de65d9eU,
	0x7f800001U, 0x7ef8654fU, 0x4860c049U, 0x7f800001U, 0x7ef8654fU, 0xa72b3fa7U,
	0x7f800001U, 0x813d9ab0U, 0x1f1c027fU, 0x7f800001U, 0x813d9ab0U, 0x6159a1f0U,
	0x7f800001U, 0x813d9ab0U, 0x6221c5e1U, 0x7f800001U, 0x813d9ab0U, 0x7f9e0b45U,
	0x7f800001U, 0x813d9ab0U, 0x1554659fU, 0x7f800001U, 0x813d9ab0U, 0xb518ca45U,
	0x7fbfffffU, 0x00000000U, 0xd66cf998U, 0x7fbfffffU, 0x00000000U, 0x5bed489fU,
	0x7fbfffffU, 0x00000000U, 0xadfda7e7U, 0x7fbfffffU, 0x00000000U, 0xbfbb2259U,
	0x7fbfffffU, 0x00000000U, 0x0df7f188U, 0x7fbfffffU, 0x00000000U, 0xef10c9abU,
	0x7fbfffffU, 0x80000000U, 0x3457a568U, 0x7fbfffffU, 0x80000000U, 0x3bbcc5e4U,
	0x7fbfffffU, 0x80000000U, 0xebe08eb7U, 0x7fbfffffU, 0x80000000U, 0xd1890b45U,
	0x7fbfffffU, 0x80000000U, 0x36f5517dU, 0x7fbfffffU, 0x80000000U, 0xaef1b983U,
	0x7fbfffffU, 0x3f800000U, 0xc364dc53U, 0x7fbfffffU, 0x3f800000U, 0x41222e69U,
	0x7fbfffffU, 0x3f800000U, 0x0f67e21eU, 0x7fbfffffU, 0x3f800000U, 0xef393b76U,
	0x7fbfffffU, 0x3f800000U, 0x87c1676dU, 0x7fbfffffU, 0x3f800000U, 0xf73ea142U,
	0x7fbfffffU, 0xbf800000U, 0x27219a6fU, 0x7fbfffffU, 0xbf800000U, 0x78c0a404U,
	0x7fbfffffU, 0xbf800000U, 0x969cf3c5U, 0x7fbfffffU, 0xbf800000U, 0xe6f150f8U,
	0x7fbfffffU, 0xbf800000U, 0x38d1ccedU, 0x7fbfffffU, 0xbf800000U, 0x6e78655fU,
	0x7fbfffffU, 0x40200000U, 0x3ae7acb7U, 0x7fbfffffU, 0x40200000U, 0x11fe880bU,
	0x7fbfffffU, 0x40200000U, 0x8fcd1dedU, 0x7fbfffffU, 0x40200000U, 0x0cd38730U,
	0x7fbfffffU, 0x40200000U, 0x33bbff3eU, 0x7fbfffffU, 0x40200000U, 0x525d5d6aU,
	0x7fbfffffU, 0xc0200000U, 0xcf6f2d53U, 0x7fbfffffU, 0xc0200000U, 0xa4db6651U,
	0x7fbfffffU, 0xc0200000U, 0xccc6757dU, 0x7fbfffffU, 0xc0200000U, 0xeb80fe7aU,
	0x7fbfffffU, 0xc0200000U, 0x84bbfcd4U, 0x7fbfffffU, 0xc0200000U, 0x5d0dd71dU,
	0x7fbfffffU, 0x4b800000U, 0x04e3d821U, 0x7fbfffffU, 0x4b800000U, 0x67a09400U,
	0x7fbfffffU, 0x4b800000U, 0x79d80292U, 0x7fbfffffU, 0x4b800000U, 0x7eff72c5U,
	0x7fbfffffU, 0x4b800000U, 0x36c5d146U, 0x7fbfffffU, 0x4b800000U, 0xc4ae188aU,
	0x7fbfffffU, 0xcb800000U, 0x36841daeU, 0x7fbfffffU, 0xcb800000U, 0xc9eae9ebU,
	0x7fbfffffU, 0xcb800000U, 0x95ddbc87U, 0x7fbfffffU, 0xcb800000U, 0x4072ad5aU,
	0x7fbfffffU, 0xcb800000U, 0xe15a6e3fU, 0x7fbfffffU, 0xcb800000U, 0x93c3cae8U,
	0x7fbfffffU, 0x00800000U, 0x97ea0a2eU, 0x7fbfffffU, 0x00800000U, 0xe66d8a41U,
	0x7fbfffffU, 0x00800000U, 0xe398f1acU, 0x7fbfffffU, 0x00800000U, 0x438b9579U,
	0x7fbfffffU, 0x00800000U, 0x6bd7c258U, 0x7fbfffffU, 0x00800000U, 0x073ac712U,
	0x7fbfffffU, 0x80800000U, 0x1b1fe729U, 0x7fbfffffU, 0x80800000U, 0x19ca2987U,
	0x7fbfffffU, 0x80800000U, 0x81130542U, 0x7fbfffffU, 0x80800000U, 0xff25e8dcU,
	0x7fbfffffU, 0x80800000U, 0x04169412U, 0x7fbfffffU, 0x80800000U, 0xb9cc77cfU,
	0x7fbfffffU, 0x7f7fffffU, 0xd3c7f341U, 0x7fbfffffU, 0x7f7fffffU, 0x6db4691cU,
	0x7fbfffffU, 0x7f7fffffU, 0x34351117U, 0x7fbfffffU, 0x7f7fffffU, 0x9069e1efU,
	0x7fbfffffU, 0x7f7fffffU, 0xde003fdeU, 0x7fbfffffU, 0x7f7fffffU, 0x5344763dU,
	0x7fbfffffU, 0xff7fffffU, 0x00b7f4ecU, 0x7fbfffffU, 0xff7fffffU, 0x869ccdf7U,
	0x7fbfffffU, 0xff7fffffU, 0x2c5c7e7aU, 0x7fbfffffU, 0xff7fffffU, 0xab1573bdU,
	0x7fbfffffU, 0xff7fffffU, 0xdd29657eU, 0x7fbfffffU, 0xff7fffffU, 0x809cdc02U,
	0x7fbfffffU, 0x007fffffU, 0x359b9b01U, 0x7fbfffffU, 0x007fffffU, 0xa53c8617U,
	0x7fbfffffU, 0x007fffffU, 0x37b08dc8U, 0x7fbfffffU, 0x007fffffU, 0x6dba501eU,
	0x7fbfffffU, 0x007fffffU, 0x695cb20bU, 0x7fbfffffU, 0x007fffffU, 0xc28b525fU,
	0x7fbfffffU, 0x807fffffU, 0xfce472a2U, 0x7fbfffffU, 0x807fffffU, 0x09212bd0U,
	0x7fbfffffU, 0x807fffffU, 0x5473e544U, 0x7fbfffffU, 0x807fffffU, 0x6f9a69f0U,
	0x7fbfffffU, 0x807fffffU, 0xb2686c4eU, 0x7fbfffffU, 0x807fffffU, 0x5f4963a9U,
	0x7fbfffffU, 0x00400000U, 0x1c315e52U, 0x7fbfffffU, 0x00400000U, 0x3edae9e9U,
	0x7fbfffffU, 0x00400000U, 0x7268250cU, 0x7fbfffffU, 0x00400000U, 0x1fd6ac77U,
	0x7fbfffffU, 0x00400000U, 0x3c3c0b21U, 0x7fbfffffU, 0x00400000U, 0x80b11e8fU,
	0x7fbfffffU, 0x80400000U, 0xe4c4b035U, 0x7fbfffffU, 0x80400000U, 0x0f6b7844U,
	0x7fbfffffU, 0x80400000U, 0x2e906c00U, 0x7fbfffffU, 0x80400000U, 0x7f5986f2U,
	0x7fbfffffU, 0x80400000U, 0xa1aa9d63U, 0x7fbfffffU, 0x80400000U, 0x4370f257U,
	0x7fbfffffU, 0x00000001U, 0xad750e2fU, 0x7fbfffffU, 0x00000001U, 0xc418c126U,
	0x7fbfffffU, 0x00000001U, 0x8c34312dU, 0x7fbfffffU, 0x00000001U, 0x54d92745U,
	0x7fbfffffU, 0x00000001U, 0x225f5cbdU, 0x7fbfffffU, 0x00000001U, 0x314de15bU,
	0x7fbfffffU, 0x80000001U, 0xff11e980U, 0x7fbfffffU, 0x80000001U, 0xca6c14e3U,
	0x7fbfffffU, 0x80000001U, 0xe3e98395U, 0x7fbfffffU, 0x80000001U, 0x7c815428U,
	0x7fbfffffU, 0x80000001U, 0xacaee865U, 0x7fbfffffU, 0x80000001U, 0xa2d65698U,
	0x7fbfffffU, 0x7f800000U, 0xc11029ebU, 0x7fbfffffU, 0x7f800000U, 0x9da203b6U,
	0x7fbfffffU, 0x7f800000U, 0xa98486ebU, 0x7fbfffffU, 0x7f800000U, 0x537f3ee4U,
	0x7fbfffffU, 0x7f800000U, 0x0e860a34U, 0x7fbfffffU, 0x7f800000U, 0xbe0dafabU,
	0x7fbfffffU, 0xff800000U, 0x7b41653eU, 0x7fbfffffU, 0xff800000U, 0xc9ab1bbaU,
	0x7fbfffffU, 0xff800000U, 0x039f4dfeU, 0x7fbfffffU, 0xff800000U, 0x11d3d865U,
	0x7fbfffffU, 0xff800000U, 0x759d298eU, 0x7fbfffffU, 0xff800000U, 0xbef4a07fU,
	0x7fbfffffU, 0x7fc00000U, 0xa869cd49U, 0x7fbfffffU, 0x7fc00000U, 0xfd7faf31U,
	0x7fbfffffU, 0x7fc00000U, 0x690e6b2fU, 0x7fbfffffU, 0x7fc00000U, 0xa3265629U,
	0x7fbfffffU, 0x7fc00000U, 0xb5805b49U, 0x7fbfffffU, 0x7fc00000U, 0x543d9122U,
	0x7fbfffffU, 0x7fffffffU, 0x384c19b6U, 0x7fbfffffU, 0x7fffffffU, 0x6c1da20cU,
	0x7fbfffffU, 0x7fffffffU, 0x9bd3f09cU, 0x7fbfffffU, 0x7fffffffU, 0xc1aea6bdU,
	0x7fbfffffU, 0x7fffffffU, 0xfadc45c5U, 0x7fbfffffU, 0x7fffffffU, 0xa2f0d739U,
	0x7fbfffffU, 0xffffffffU, 0xc2987999U, 0x7fbfffffU, 0xffffffffU, 0x979f05a2U,
	0x7fbfffffU, 0xffffffffU, 0x06103040U, 0x7fbfffffU, 0xffffffffU, 0x79216f06U,
	0x7fbfffffU, 0xffffffffU, 0x8ae99130U, 0x7fbfffffU, 0xffffffffU, 0xbf2aa72bU,
	0x7fbfffffU, 0x7f800001U, 0x5a3ea9f2U, 0x7fbfffffU, 0x7f800001U, 0xf2e7a4ecU,
	0x7fbfffffU, 0x7f800001U, 0xf641bf7eU, 0x7fbfffffU, 0x7f800001U, 0x2c78b64bU,
	0x7fbfffffU, 0x7f800001U, 0x3187f38aU, 0x7fbfffffU, 0x7f800001U, 0x603c9512U,
	0x7fbfffffU, 0x7fbfffffU, 0x419ef440U, 0x7fbfffffU, 0x7fbfffffU, 0x59aad56cU,
	0x7fbfffffU, 0x7fbfffffU, 0xd35b751bU, 0x7fbfffffU, 0x7fbfffffU, 0xc9304a24U,
	0x7fbfffffU, 0x7fbfffffU, 0xc8881666U, 0x7fbfffffU, 0x7fbfffffU, 0x68acd0deU,
	0x7fbfffffU, 0xffbfffffU, 0x26da3d05U, 0x7fbfffffU, 0xffbfffffU, 0xda6d4586U,
	0x7fbfffffU, 0xffbfffffU, 0xf09d6ac4U, 0x7fbfffffU, 0xffbfffffU, 0xf31f57c3U,
	0x7fbfffffU, 0xffbfffffU, 0x5de9c260U, 0x7fbfffffU, 0xffbfffffU, 0xab2a5917U,
	0x7fbfffffU, 0x7ef8654fU, 0x2f7e5bb9U, 0x7fbfffffU, 0x7ef8654fU, 0x284bc5b6U,
	0x7fbfffffU, 0x7ef8654fU, 0xe2428d34U, 0x7fbfffffU, 0x7ef8654fU, 0xdbfb4b89U,
	0x7fbfffffU, 0x7ef8654fU, 0x70dcfd0cU, 0x7fbfffffU, 0x7ef8654fU, 0x081f6641U,
	0x7fbfffffU, 0x813d9ab0U, 0x2f251071U, 0x7fbfffffU, 0x813d9ab0U, 0x58ed8ff7U,
	0x7fbfffffU, 0x813d9ab0U, 0x12dddfe1U, 0x7fbfffffU, 0x813d9ab0U, 0xddf02e3dU,
	0x7fbfffffU, 0x813d9ab0U, 0x0f2ba727U, 0x7fbfffffU, 0x813d9ab0U, 0xabd44d26U,
	0xffbfffffU, 0x00000000U, 0x13583618U, 0xffbfffffU, 0x00000000U, 0x1f6c4b44U,
	0xffbfffffU, 0x00000000U, 0x4a8c3258U, 0xffbfffffU, 0x00000000U, 0x2f23dd82U,
	0xffbfffffU, 0x00000000U, 0x08b5c237U, 0xffbfffffU, 0x00000000U, 0xc47f4d69U,
	0xffbfffffU, 0x80000000U, 0x8cb462c9U, 0xffbfffffU, 0x80000000U, 0xb819dd45U,
	0xffbfffffU, 0x80000000U, 0x6ba29ba9U, 0xffbfffffU, 0x80000000U, 0x3127aa8fU,
	0xffbfffffU, 0x80000000U, 0x8714a0fbU, 0xffbfffffU, 0x80000000U, 0x19e8a2ffU,
	0xffbfffffU, 0x3f800000U, 0x1ddddd86U, 0xffbfffffU, 0x3f800000U, 0x7db89821U,
	0xffbfffffU, 0x3f800000U, 0x100ca8bcU, 0xffbfffffU, 0x3f800000U, 0xcced45d1U,
	0xffbfffffU, 0x3f800000U, 0x21d8aa4eU, 0xffbfffffU, 0x3f800000U, 0x20237a7eU,
	0xffbfffffU, 0xbf800000U, 0xd861735fU, 0xffbfffffU, 0xbf800000U, 0xc6745a6dU,
	0xffbfffffU, 0xbf800000U, 0xf05bab57U, 0xffbfffffU, 0xbf800000U, 0xfd8b9b2aU,
	0xffbfffffU, 0xbf800000U, 0x93a25c16U, 0xffbfffffU, 0xbf800000U, 0x19407155U,
	0xffbfffffU, 0x40200000U, 0x1c376e18U, 0xffbfffffU, 0x40200000U, 0xa25c9b42U,
	0xffbfffffU, 0x40200000U, 0x5611df1aU, 0xffbfffffU, 0x40200000U, 0xd3ab915bU,
	0xffbfffffU, 0x40200000U, 0xaee64b04U, 0xffbfffffU, 0x40200000U, 0xfc9fd2dcU,
	0xffbfffffU, 0xc0200000U, 0xa4f0def5U, 0xffbfffffU, 0xc0200000U, 0x76ce3690U,
	0xffbfffffU, 0xc0200000U, 0x178981b0U, 0xffbfffffU, 0xc0200000U, 0x4a5dba26U,
	0xffbfffffU, 0xc0200000U, 0x3537c88fU, 0xffbfffffU, 0xc0200000U, 0x197a00c8U,
	0xffbfffffU, 0x4b800000U, 0x214294d6U, 0xffbfffffU, 0x4b800000U, 0x67921db2U,
	0xffbfffffU, 0x4b800000U, 0xc910e6a2U, 0xffbfffffU, 0x4b800000U, 0xfd2714f4U,
	0xffbfffffU, 0x4b800000U, 0xb61d7962U, 0xffbfffffU, 0x4b800000U, 0x402eb261U,
	0xffbfffffU, 0xcb800000U, 0xa96ef95aU, 0xffbfffffU, 0xcb800000U, 0x9336ade6U,
	0xffbfffffU, 0xcb800000U, 0xf065bee2U, 0xffbfffffU, 0xcb800000U, 0x6a629db0U,
	0xffbfffffU, 0xcb800000U, 0x649abe60U, 0xffbfffffU, 0xcb800000U, 0x611a3ae4U,
	0xffbfffffU, 0x00800000U, 0xc34cd867U, 0xffbfffffU, 0x00800000U, 0x20bf2fe4U,
	0xffbfffffU, 0x00800000U, 0x13f22548U, 0xffbfffffU, 0x00800000U, 0xfbae586aU,
	0xffbfffffU, 0x00800000U, 0xa2039ba3U, 0xffbfffffU, 0x00800000U, 0xd3418a6fU,
	0xffbfffffU, 0x80800000U, 0x04a7848cU, 0xffbfffffU, 0x80800000U, 0x16798a03U,
	0xffbfffffU, 0x80800000U, 0x628809aaU, 0xffbfffffU, 0x80800000U, 0xce2e5811U,
	0xffbfffffU, 0x80800000U, 0x21ccb5cdU, 0xffbfffffU, 0x80800000U, 0x580513a3U,
	0xffbfffffU, 0x7f7fffffU, 0xcdd4388cU, 0xffbfffffU, 0x7f7fffffU, 0x9f403652U,
	0xffbfffffU, 0x7f7fffffU, 0x02085281U, 0xffbfffffU, 0x7f7fffffU, 0x34f2b268U,
	0xffbfffffU, 0x7f7fffffU, 0xa9014094U, 0xffbfffffU, 0x7f7fffffU, 0x4783316bU,
	0xffbfffffU, 0xff7fffffU, 0x02940fedU, 0xffbfffffU, 0xff7fffffU, 0xf497884aU,
	0xffbfffffU, 0xff7fffffU, 0x2a59e1bbU, 0xffbfffffU, 0xff7fffffU, 0x7447353cU,
	0xffbfffffU, 0xff7fffffU, 0xab2c55f1U, 0xffbfffffU, 0xff7fffffU, 0xe481bed3U,
	0xffbfffffU, 0x007fffffU, 0x877ea3c3U, 0xffbfffffU, 0x007fffffU, 0x9acc3858U,
	0xffbfffffU, 0x007fffffU, 0x85d3c060U, 0xffbfffffU, 0x007fffffU, 0xb4c61173U,
	0xffbfffffU, 0x007fffffU, 0x93091f3eU, 0xffbfffffU, 0x007fffffU, 0x24961e97U,
	0xffbfffffU, 0x807fffffU, 0xd530347aU, 0xffbfffffU, 0x807fffffU, 0x6914e423U,
	0xffbfffffU, 0x807fffffU, 0x9ded4eafU, 0xffbfffffU, 0x807fffffU, 0xfe2e5524U,
	0xffbfffffU, 0x807fffffU, 0x5a3f61e9U, 0xffbfffffU, 0x807fffffU, 0xf3b0951eU,
	0xffbfffffU, 0x00400000U, 0xaf245fadU, 0xffbfffffU, 0x00400000U, 0x6af9d938U,
	0xffbfffffU, 0x00400000U, 0xce6f4f36U, 0xffbfffffU, 0x00400000U, 0x212a9ea2U,
	0xffbfffffU, 0x00400000U, 0x46ee8020U, 0xffbfffffU, 0x00400000U, 0x3da14530U,
	0xffbfffffU, 0x80400000U, 0x74bbf55eU, 0xffbfffffU, 0x80400000U, 0x71ee00fdU,
	0xffbfffffU, 0x80400000U, 0x51b64622U, 0xffbfffffU, 0x80400000U, 0xafe4c327U,
	0xffbfffffU, 0x80400000U, 0x66187132U, 0xffbfffffU, 0x80400000U, 0xe1b066b6U,
	0xffbfffffU, 0x00000001U, 0xf719006dU, 0xffbfffffU, 0x00000001U, 0xe54eb4eeU,
	0xffbfffffU, 0x00000001U, 0x353cc738U, 0xffbfffffU, 0x00000001U, 0xec8f5c06U,
	0xffbfffffU, 0x00000001U, 0x8b099016U, 0xffbfffffU, 0x00000001U, 0x5d9d5e1aU,
	0xffbfffffU, 0x80000001U, 0x349d84bcU, 0xffbfffffU, 0x80000001U, 0x4da608a8U,
	0xffbfffffU, 0x80000001U, 0x7c238d92U, 0xffbfffffU, 0x80000001U, 0x77fcb977U,
	0xffbfffffU, 0x80000001U, 0xc8427322U, 0xffbfffffU, 0x80000001U, 0x29f2e25fU,
	0xffbfffffU, 0x7f800000U, 0x83ed3608U, 0xffbfffffU, 0x7f800000U, 0xcfe52678U,
	0xffbfffffU, 0x7f800000U, 0xc22de924U, 0xffbfffffU, 0x7f800000U, 0x7aae75cfU,
	0xffbfffffU, 0x7f800000U, 0x5aac641aU, 0xffbfffffU, 0x7f800000U, 0x645cd3e2U,
	0xffbfffffU, 0xff800000U, 0x3849312dU, 0xffbfffffU, 0xff800000U, 0x101afb0aU,
	0xffbfffffU, 0xff800000U, 0x736247d0U, 0xffbfffffU, 0xff800000U, 0xbfcbd93cU,
	0xffbfffffU, 0xff800000U, 0xda36c3d0U, 0xffbfffffU, 0xff800000U, 0xe50fd25bU,
	0xffbfffffU, 0x7fc00000U, 0x83bbf9ddU, 0xffbfffffU, 0x7fc00000U, 0x4fa9081eU,
	0xffbfffffU, 0x7fc00000U, 0x7d0a3e78U, 0xffbfffffU, 0x7fc00000U, 0x5043ea5aU,
	0xffbfffffU, 0x7fc00000U, 0xed3b3d8eU, 0xffbfffffU, 0x7fc00000U, 0xb80e6308U,
	0xffbfffffU, 0x7fffffffU, 0xc32ecc44U, 0xffbfffffU, 0x7fffffffU, 0x19d15f69U,
	0xffbfffffU, 0x7fffffffU, 0xe999fc4aU, 0xffbfffffU, 0x7fffffffU, 0x2cefce9bU,
	0xffbfffffU, 0x7fffffffU, 0x960ca28cU, 0xffbfffffU, 0x7fffffffU, 0x6b660a47U,
	0xffbfffffU, 0xffffffffU, 0x54f048f9U, 0xffbfffffU, 0xffffffffU, 0x567be092U,
	0xffbfffffU, 0xffffffffU, 0xdbcd4e88U, 0xffbfffffU, 0xffffffffU, 0xf88bd9ceU,
	0xffbfffffU, 0xffffffffU, 0xebd3a51bU, 0xffbfffffU, 0xffffffffU, 0x62245519U,
	0xffbfffffU, 0x7f800001U, 0x64e71d6eU, 0xffbfffffU, 0x7f800001U, 0xbe3d5489U,
	0xffbfffffU, 0x7f800001U, 0xc1098525U, 0xffbfffffU, 0x7f800001U, 0xf48e969eU,
	0xffbfffffU, 0x7f800001U, 0x62a9eba0U, 0xffbfffffU, 0x7f800001U, 0x8e692a96U,
	0xffbfffffU, 0x7fbfffffU, 0xef130d2bU, 0xffbfffffU, 0x7fbfffffU, 0xb16c0446U,
	0xffbfffffU, 0x7fbfffffU, 0xa558bc92U, 0xffbfffffU, 0x7fbfffffU, 0x42c2ea53U,
	0xffbfffffU, 0x7fbfffffU, 0x70a636f1U, 0xffbfffffU, 0x7fbfffffU, 0xa0944eecU,
	0xffbfffffU, 0xffbfffffU, 0xac9dab8cU, 0xffbfffffU, 0xffbfffffU, 0x77032b6dU,
	0xffbfffffU, 0xffbfffffU, 0xe4a0d1ceU, 0xffbfffffU, 0xffbfffffU, 0x736a4262U,
	0xffbfffffU, 0xffbfffffU, 0x5bee050fU, 0xffbfffffU, 0xffbfffffU, 0x9bbe1befU,
	0xffbfffffU, 0x7ef8654fU, 0xad79c9aaU, 0xffbfffffU, 0x7ef8654fU, 0x5974ac1aU,
	0xffbfffffU, 0x7ef8654fU, 0x372b9c9aU, 0xffbfffffU, 0x7ef8654fU, 0x70dc1308U,
	0xffbfffffU, 0x7ef8654fU, 0x7c66017dU, 0xffbfffffU, 0x7ef8654fU, 0xd33336edU,
	0xffbfffffU, 0x813d9ab0U, 0x4f1f7611U, 0xffbfffffU, 0x813d9ab0U, 0x4f770914U,
	0xffbfffffU, 0x813d9ab0U, 0x6e0f30ecU, 0xffbfffffU, 0x813d9ab0U, 0x690d2abaU,
	0xffbfffffU, 0x813d9ab0U, 0x6cde32b7U, 0xffbfffffU, 0x813d9ab0U, 0x8903bc34U,
	0x7ef8654fU, 0x00000000U, 0x95aae6cfU, 0x7ef8654fU, 0x00000000U, 0x6c6cab44U,
	0x7ef8654fU, 0x00000000U, 0x33fec2f3U, 0x7ef8654fU, 0x00000000U, 0x4a1aec90U,
	0x7ef8654fU, 0x00000000U, 0x663c7c6fU, 0x7ef8654fU, 0x00000000U, 0x38238a84U,
	0x7ef8654fU, 0x80000000U, 0x1af0e9cbU, 0x7ef8654fU, 0x80000000U, 0x6f2edf57U,
	0x7ef8654fU, 0x80000000U, 0x9a2c9412U, 0x7ef8654fU, 0x80000000U, 0x2c7b41cbU,
	0x7ef8654fU, 0x80000000U, 0xf652352aU, 0x7ef8654fU, 0x80000000U, 0x87dcf083U,
	0x7ef8654fU, 0x3f800000U, 0xfe0f3e39U, 0x7ef8654fU, 0x3f800000U, 0x6496c0e8U,
	0x7ef8654fU, 0x3f800000U, 0x621d2728U, 0x7ef8654fU, 0x3f800000U, 0x14c09ee2U,
	0x7ef8654fU, 0x3f800000U, 0x5cac375cU, 0x7ef8654fU, 0x3f800000U, 0x4e5b110dU,
	0x7ef8654fU, 0xbf800000U, 0x8b2ce04fU, 0x7ef8654fU, 0xbf800000U, 0x2763d1abU,
	0x7ef8654fU, 0xbf800000U, 0xbb386ac9U, 0x7ef8654fU, 0xbf800000U, 0xf7e5852eU,
	0x7ef8654fU, 0xbf800000U, 0x21a744b7U, 0x7ef8654fU, 0xbf800000U, 0x49e27177U,
	0x7ef8654fU, 0x40200000U, 0x3b1c651aU, 0x7ef8654fU, 0x40200000U, 0x5f174664U,
	0x7ef8654fU, 0x40200000U, 0x05c82d55U, 0x7ef8654fU, 0x40200000U, 0x2c389abdU,
	0x7ef8654fU, 0x40200000U, 0x13f71babU, 0x7ef8654fU, 0x40200000U, 0x5021c6beU,
	0x7ef8654fU, 0xc0200000U, 0xe8b4fec1U, 0x7ef8654fU, 0xc0200000U, 0x0b5a8550U,
	0x7ef8654fU, 0xc0200000U, 0x11f9454eU, 0x7ef8654fU, 0xc0200000U, 0xb393f93dU,
	0x7ef8654fU, 0xc0200000U, 0x80d202f1U, 0x7ef8654fU, 0xc0200000U, 0x2643fd1aU,
	0x7ef8654fU, 0x4b800000U, 0xaa077221U, 0x7ef8654fU, 0x4b800000U, 0xeb61d1c2U,
	0x7ef8654fU, 0x4b800000U, 0xee3db9baU, 0x7ef8654fU, 0x4b800000U, 0x9bcbaa1aU,
	0x7ef8654fU, 0x4b800000U, 0xd002cb0cU, 0x7ef8654fU, 0x4b800000U, 0xa53f2d67U,
	0x7ef8654fU, 0xcb800000U, 0x25f2b5a3U, 0x7ef8654fU, 0xcb800000U, 0xce36f520U,
	0x7ef8654fU, 0xcb800000U, 0xbb76daf5U, 0x7ef8654fU, 0xcb800000U, 0x84a1e41cU,
	0x7ef8654fU, 0xcb800000U, 0xa637903cU, 0x7ef8654fU, 0xcb800000U, 0x903bfd9eU,
	0x7ef8654fU, 0x00800000U, 0x7034475eU, 0x7ef8654fU, 0x00800000U, 0x8f2d5dddU,
	0x7ef8654fU, 0x00800000U, 0x7e7a9206U, 0x7ef8654fU, 0x00800000U, 0xae5212d2U,
	0x7ef8654fU, 0x00800000U, 0x865ae46fU, 0x7ef8654fU, 0x00800000U, 0xf44c9ecdU,
	0x7ef8654fU, 0x80800000U, 0xd02bf869U, 0x7ef8654fU, 0x80800000U, 0xf2bb5c99U,
	0x7ef8654fU, 0x80800000U, 0xf8fc9a4eU, 0x7ef8654fU, 0x80800000U, 0x7f314d0bU,
	0x7ef8654fU, 0x80800000U, 0x2f41da8dU, 0x7ef8654fU, 0x80800000U, 0x13290fe6U,
	0x7ef8654fU, 0x7f7fffffU, 0xb3f1c4bbU, 0x7ef8654fU, 0x7f7fffffU, 0xbe350201U,
	0x7ef8654fU, 0x7f7fffffU, 0x0b1640f4U, 0x7ef8654fU, 0x7f7fffffU, 0x6e2281dbU,
	0x7ef8654fU, 0x7f7fffffU, 0xba907f81U, 0x7ef8654fU, 0x7f7fffffU, 0x43bd4dc3U,
	0x7ef8654fU, 0xff7fffffU, 0xe4ea666cU, 0x7ef8654fU, 0xff7fffffU, 0x6bbaf367U,
	0x7ef8654fU, 0xff7fffffU, 0x0b421dc6U, 0x7ef8654fU, 0xff7fffffU, 0xd40aa7c1U,
	0x7ef8654fU, 0xff7fffffU, 0x1cf5920bU, 0x7ef8654fU, 0xff7fffffU, 0xe86bbb8fU,
	0x7ef8654fU, 0x007fffffU, 0x9e954557U, 0x7ef8654fU, 0x007fffffU, 0x86911f75U,
	0x7ef8654fU, 0x007fffffU, 0x5567067cU, 0x7ef8654fU, 0x007fffffU, 0xab8367b8U,
	0x7ef8654fU, 0x007fffffU, 0x2fda4025U, 0x7ef8654fU, 0x007fffffU, 0x03494648U,
	0x7ef8654fU, 0x807fffffU, 0xf945a6daU, 0x7ef8654fU, 0x807fffffU, 0x315c9510U,
	0x7ef8654fU, 0x807fffffU, 0xc944fe98U, 0x7ef8654fU, 0x807fffffU, 0x17b2f64aU,
	0x7ef8654fU, 0x807fffffU, 0x477d66c7U, 0x7ef8654fU, 0x807fffffU, 0x775f6a90U,
	0x7ef8654fU, 0x00400000U, 0x473f615cU, 0x7ef8654fU, 0x00400000U, 0x13ec1f92U,
	0x7ef8654fU, 0x00400000U, 0x85deeccaU, 0x7ef8654fU, 0x00400000U, 0xfc249a40U,
	0x7ef8654fU, 0x00400000U, 0xdf15fbf8U, 0x7ef8654fU, 0x00400000U, 0xb898ca6fU,
	0x7ef8654fU, 0x80400000U, 0x23e95943U, 0x7ef8654fU, 0x80400000U, 0x22b413d9U,
	0x7ef8654fU, 0x80400000U, 0x10584083U, 0x7ef8654fU, 0x80400000U, 0x3ae4afe9U,
	0x7ef8654fU, 0x80400000U, 0x196fe8adU, 0x7ef8654fU, 0x80400000U, 0xda3b9924U,
	0x7ef8654fU, 0x00000001U, 0x228a50f3U, 0x7ef8654fU, 0x00000001U, 0xa7f2ffd5U,
	0x7ef8654fU, 0x00000001U, 0x4562189dU, 0x7ef8654fU, 0x00000001U, 0xf62e0cd0U,
	0x7ef8654fU, 0x00000001U, 0x5dc65af8U, 0x7ef8654fU, 0x00000001U, 0xc94d323aU,
	0x7ef8654fU, 0x80000001U, 0xc56daadbU, 0x7ef8654fU, 0x80000001U, 0x4db0715cU,
	0x7ef8654fU, 0x80000001U, 0x15f7e917U, 0x7ef8654fU, 0x80000001U, 0x48597739U,
	0x7ef8654fU, 0x80000001U, 0x5876c662U, 0x7ef8654fU, 0x80000001U, 0xa876c837U,
	0x7ef8654fU, 0x7f800000U, 0x52cd485dU, 0x7ef8654fU, 0x7f800000U, 0xf7be806dU,
	0x7ef8654fU, 0x7f800000U, 0x69fdc248U, 0x7ef8654fU, 0x7f800000U, 0x3c7dcf42U,
	0x7ef8654fU, 0x7f800000U, 0xb90e9725U, 0x7ef8654fU, 0x7f800000U, 0x733578e6U,
	0x7ef8654fU, 0xff800000U, 0x35ab03e7U, 0x7ef8654fU, 0xff800000U, 0x425a2199U,
	0x7ef8654fU, 0xff800000U, 0xe6394d96U, 0x7ef8654fU, 0xff800000U, 0x28f2049dU,
	0x7ef8654fU, 0xff800000U, 0x2e1f97daU, 0x7ef8654fU, 0xff800000U, 0xd82ec8adU,
	0x7ef8654fU, 0x7fc00000U, 0x6f90ae66U, 0x7ef8654fU, 0x7fc00000U, 0xcb8ecb82U,
	0x7ef8654fU, 0x7fc00000U, 0x8c12f380U, 0x7ef8654fU, 0x7fc00000U, 0x858bb1acU,
	0x7ef8654fU, 0x7fc00000U, 0x8fc3433cU, 0x7ef8654fU, 0x7fc00000U, 0x9c426ba6U,
	0x7ef8654fU, 0x7fffffffU, 0xf508859fU, 0x7ef8654fU, 0x7fffffffU, 0x2977951dU,
	0x7ef8654fU, 0x7fffffffU, 0x92f46b83U, 0x7ef8654fU, 0x7fffffffU, 0x18e783b8U,
	0x7ef8654fU, 0x7fffffffU, 0xbfb9f5f7U, 0x7ef8654fU, 0x7fffffffU, 0x00cd2b84U,
	0x7ef8654fU, 0xffffffffU, 0x67522e1dU, 0x7ef8654fU, 0xffffffffU, 0xe95582d3U,
	0x7ef8654fU, 0xffffffffU, 0x69fea9dcU, 0x7ef8654fU, 0xffffffffU, 0xf4d948cfU,
	0x7ef8654fU, 0xffffffffU, 0x451a558fU, 0x7ef8654fU, 0xffffffffU, 0x8e3da0fcU,
	0x7ef8654fU, 0x7f800001U, 0x45b354e5U, 0x7ef8654fU, 0x7f800001U, 0x8b30881cU,
	0x7ef8654fU, 0x7f800001U, 0xdcae6392U, 0x7ef8654fU, 0x7f800001U, 0xaf92ffeeU,
	0x7ef8654fU, 0x7f800001U, 0xb012e508U, 0x7ef8654fU, 0x7f800001U, 0x428362ceU,
	0x7ef8654fU, 0x7fbfffffU, 0xcf165d81U, 0x7ef8654fU, 0x7fbfffffU, 0xac3f83feU,
	0x7ef8654fU, 0x7fbfffffU, 0x708fa714U, 0x7ef8654fU, 0x7fbfffffU, 0xb70106a8U,
	0x7ef8654fU, 0x7fbfffffU, 0x62d5545aU, 0x7ef8654fU, 0x7fbfffffU, 0x0a54040eU,
	0x7ef8654fU, 0xffbfffffU, 0x1444e271U, 0x7ef8654fU, 0xffbfffffU, 0x4d612272U,
	0x7ef8654fU, 0xffbfffffU, 0xedb98791U, 0x7ef8654fU, 0xffbfffffU, 0x4fadca49U,
	0x7ef8654fU, 0xffbfffffU, 0xe84fbc06U, 0x7ef8654fU, 0xffbfffffU, 0x0330d28eU,
	0x7ef8654fU, 0x7ef8654fU, 0xe8718956U, 0x7ef8654fU, 0x7ef8654fU, 0x53a8eb30U,
	0x7ef8654fU, 0x7ef8654fU, 0xa1223022U, 0x7ef8654fU, 0x7ef8654fU, 0x1c806b17U,
	0x7ef8654fU, 0x7ef8654fU, 0xa592cadeU, 0x7ef8654fU, 0x7ef8654fU, 0xa44e1e83U,
	0x7ef8654fU, 0x813d9ab0U, 0xcd6a4353U, 0x7ef8654fU, 0x813d9ab0U, 0x43f7067dU,
	0x7ef8654fU, 0x813d9ab0U, 0x48213fbdU, 0x7ef8654fU, 0x813d9ab0U, 0x86f72450U,
	0x7ef8654fU, 0x813d9ab0U, 0xa0d5ea1bU, 0x7ef8654fU, 0x813d9ab0U, 0xd8db9eedU,
	0x813d9ab0U, 0x00000000U, 0x0e109585U, 0x813d9ab0U, 0x00000000U, 0x63eb89a0U,
	0x813d9ab0U, 0x00000000U, 0x3c4bd80cU, 0x813d9ab0U, 0x00000000U, 0xf65b4054U,
	0x813d9ab0U, 0x00000000U, 0xdb815ca6U, 0x813d9ab0U, 0x00000000U, 0xae9b3306U,
	0x813d9ab0U, 0x80000000U, 0x12e55d35U, 0x813d9ab0U, 0x80000000U, 0xc6f0b03bU,
	0x813d9ab0U, 0x80000000U, 0x4f4d7495U, 0x813d9ab0U, 0x80000000U, 0x72c04491U,
	0x813d9ab0U, 0x80000000U, 0x0a459239U, 0x813d9ab0U, 0x80000000U, 0x3ad0f113U,
	0x813d9ab0U, 0x3f800000U, 0x4b97a9f9U, 0x813d9ab0U, 0x3f800000U, 0x2f8af2efU,
	0x813d9ab0U, 0x3f800000U, 0x02bbeecfU, 0x813d9ab0U, 0x3f800000U, 0x67c0444fU,
	0x813d9ab0U, 0x3f800000U, 0x579423caU, 0x813d9ab0U, 0x3f800000U, 0x3fa806f9U,
	0x813d9ab0U, 0xbf800000U, 0xd739ab6dU, 0x813d9ab0U, 0xbf800000U, 0xd8e4a89aU,
	0x813d9ab0U, 0xbf800000U, 0xa513c21bU, 0x813d9ab0U, 0xbf800000U, 0x1a967e99U,
	0x813d9ab0U, 0xbf800000U, 0x6d795b49U, 0x813d9ab0U, 0xbf800000U, 0xdb34c912U,
	0x813d9ab0U, 0x40200000U, 0xf5030670U, 0x813d9ab0U, 0x40200000U, 0x60eec0a8U,
	0x813d9ab0U, 0x40200000U, 0xa894dad6U, 0x813d9ab0U, 0x40200000U, 0x5d49407cU,
	0x813d9ab0U, 0x40200000U, 0x8bfe068bU, 0x813d9ab0U, 0x40200000U, 0x81321290U,
	0x813d9ab0U, 0xc0200000U, 0xaa8c5cd0U, 0x813d9ab0U, 0xc0200000U, 0x17d75730U,
	0x813d9ab0U, 0xc0200000U, 0x1d6f64d0U, 0x813d9ab0U, 0xc0200000U, 0xfc46d295U,
	0x813d9ab0U, 0xc0200000U, 0x05b5be49U, 0x813d9ab0U, 0xc0200000U, 0x7a3f5676U,
	0x813d9ab0U, 0x4b800000U, 0xa6209e46U, 0x813d9ab0U, 0x4b800000U, 0xd304835aU,
	0x813d9ab0U, 0x4b800000U, 0xea430dc7U, 0x813d9ab0U, 0x4b800000U, 0x3184828fU,
	0x813d9ab0U, 0x4b800000U, 0x486f4db9U, 0x813d9ab0U, 0x4b800000U, 0xb1e75dc9U,
	0x813d9ab0U, 0xcb800000U, 0x325013f0U, 0x813d9ab0U, 0xcb800000U, 0xcd7a5c89U,
	0x813d9ab0U, 0xcb800000U, 0x345e7759U, 0x813d9ab0U, 0xcb800000U, 0xe0b8acf0U,
	0x813d9ab0U, 0xcb800000U, 0x8502e368U, 0x813d9ab0U, 0xcb800000U, 0x538a6a0aU,
	0x813d9ab0U, 0x00800000U, 0x9349126dU, 0x813d9ab0U, 0x00800000U, 0xf0387460U,
	0x813d9ab0U, 0x00800000U, 0x312f7d00U, 0x813d9ab0U, 0x00800000U, 0x40192863U,
	0x813d9ab0U, 0x00800000U, 0xf8707bdeU, 0x813d9ab0U, 0x00800000U, 0x770c9167U,
	0x813d9ab0U, 0x80800000U, 0x338bec3fU, 0x813d9ab0U, 0x80800000U, 0xa457b4fdU,
	0x813d9ab0U, 0x80800000U, 0x5aafaf84U, 0x813d9ab0U, 0x80800000U, 0x9b4bd71cU,
	0x813d9ab0U, 0x80800000U, 0xc51c15b4U, 0x813d9ab0U, 0x80800000U, 0xc27f8411U,
	0x813d9ab0U, 0x7f7fffffU, 0x994d8607U, 0x813d9ab0U, 0x7f7fffffU, 0xcd659a24U,
	0x813d9ab0U, 0x7f7fffffU, 0x4c6fa7b0U, 0x813d9ab0U, 0x7f7fffffU, 0xae7915e3U,
	0x813d9ab0U, 0x7f7fffffU, 0x2f34a65eU, 0x813d9ab0U, 0x7f7fffffU, 0xfc14a874U,
	0x813d9ab0U, 0xff7fffffU, 0x857dc419U, 0x813d9ab0U, 0xff7fffffU, 0x571b5e51U,
	0x813d9ab0U, 0xff7fffffU, 0x33374882U, 0x813d9ab0U, 0xff7fffffU, 0x5b125a9dU,
	0x813d9ab0U, 0xff7fffffU, 0x1a29937dU, 0x813d9ab0U, 0xff7fffffU, 0x9bd74da8U,
	0x813d9ab0U, 0x007fffffU, 0x9513cc36U, 0x813d9ab0U, 0x007fffffU, 0xc753e500U,
	0x813d9ab0U, 0x007fffffU, 0x6baa3adbU, 0x813d9ab0U, 0x007fffffU, 0xfd36e1e5U,
	0x813d9ab0U, 0x007fffffU, 0xff4f38a8U, 0x813d9ab0U, 0x007fffffU, 0x60a8c61fU,
	0x813d9ab0U, 0x807fffffU, 0xc540bdb4U, 0x813d9ab0U, 0x807fffffU, 0xd6820753U,
	0x813d9ab0U, 0x807fffffU, 0xbcf46439U, 0x813d9ab0U, 0x807fffffU, 0xa92e9acbU,
	0x813d9ab0U, 0x807fffffU, 0xe6d969cdU, 0x813d9ab0U, 0x807fffffU, 0xc0a94e16U,
	0x813d9ab0U, 0x00400000U, 0xbd17e2cfU, 0x813d9ab0U, 0x00400000U, 0xd94a612eU,
	0x813d9ab0U, 0x00400000U, 0x7b7b6caeU, 0x813d9ab0U, 0x00400000U, 0xf1bfb3c9U,
	0x813d9ab0U, 0x00400000U, 0xf3e01edfU, 0x813d9ab0U, 0x00400000U, 0x77f0ca29U,
	0x813d9ab0U, 0x80400000U, 0x4f188bf5U, 0x813d9ab0U, 0x80400000U, 0x664d4f6eU,
	0x813d9ab0U, 0x80400000U, 0xe99f2e8aU, 0x813d9ab0U, 0x80400000U, 0x06bbe1aaU,
	0x813d9ab0U, 0x80400000U, 0x30cdd9ecU, 0x813d9ab0U, 0x80400000U, 0x66f4cef0U,
	0x813d9ab0U, 0x00000001U, 0x5de0466eU, 0x813d9ab0U, 0x00000001U, 0x39fc8fdbU,
	0x813d9ab0U, 0x00000001U, 0x4b8059daU, 0x813d9ab0U, 0x00000001U, 0x9b3534b8U,
	0x813d9ab0U, 0x00000001U, 0x78ffa792U, 0x813d9ab0U, 0x00000001U, 0x448b2db9U,
	0x813d9ab0U, 0x80000001U, 0x66e2a368U, 0x813d9ab0U, 0x80000001U, 0x0e562ffaU,
	0x813d9ab0U, 0x80000001U, 0x73e6392aU, 0x813d9ab0U, 0x80000001U, 0x148f13f9U,
	0x813d9ab0U, 0x80000001U, 0x36fd7e19U, 0x813d9ab0U, 0x80000001U, 0xc8db72f4U,
	0x813d9ab0U, 0x7f800000U, 0x2b532fc3U, 0x813d9ab0U, 0x7f800000U, 0x50884ab7U,
	0x813d9ab0U, 0x7f800000U, 0x2a1cda3aU, 0x813d9ab0U, 0x7f800000U, 0x864284fdU,
	0x813d9ab0U, 0x7f800000U, 0xddcc7935U, 0x813d9ab0U, 0x7f800000U, 0x0b2e3a30U,
	0x813d9ab0U, 0xff800000U, 0x38da6383U, 0x813d9ab0U, 0xff800000U, 0xf9ae5f70U,
	0x813d9ab0U, 0xff800000U, 0xd661479bU, 0x813d9ab0U, 0xff800000U, 0xe0ed0afdU,
	0x813d9ab0U, 0xff800000U, 0x1d1179a5U, 0x813d9ab0U, 0xff800000U, 0xfa9cd227U,
	0x813d9ab0U, 0x7fc00000U, 0xe2b39aedU, 0x813d9ab0U, 0x7fc00000U, 0x12f53ca8U,
	0x813d9ab0U, 0x7fc00000U, 0x8fafb39eU, 0x813d9ab0U, 0x7fc00000U, 0x991fdb6fU,
	0x813d9ab0U, 0x7fc00000U, 0x87cbad14U, 0x813d9ab0U, 0x7fc00000U, 0x2a44a830U,
	0x813d9ab0U, 0x7fffffffU, 0x66047e6eU, 0x813d9ab0U, 0x7fffffffU, 0xe82fa311U,
	0x813d9ab0U, 0x7fffffffU, 0x2f586d67U, 0x813d9ab0U, 0x7fffffffU, 0xc6f35461U,
	0x813d9ab0U, 0x7fffffffU, 0xbed7b45cU, 0x813d9ab0U, 0x7fffffffU, 0x3663c0a8U,
	0x813d9ab0U, 0xffffffffU, 0x01646be1U, 0x813d9ab0U, 0xffffffffU, 0xd6faf364U,
	0x813d9ab0U, 0xffffffffU, 0xda2658edU, 0x813d9ab0U, 0xffffffffU, 0x8d2d24d9U,
	0x813d9ab0U, 0xffffffffU, 0x7e05bc80U, 0x813d9ab0U, 0xffffffffU, 0x606a47d0U,
	0x813d9ab0U, 0x7f800001U, 0x6495d058U, 0x813d9ab0U, 0x7f800001U, 0x53d529a9U,
	0x813d9ab0U, 0x7f800001U, 0x184cc93fU, 0x813d9ab0U, 0x7f800001U, 0xbe58f70dU,
	0x813d9ab0U, 0x7f800001U, 0xed84fabfU, 0x813d9ab0U, 0x7f800001U, 0x9c4531a0U,
};

__attribute__((used, aligned(16))) unsigned long long act_signature[2000] = {
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff95aae6cfULL, 0x0000000000000000ULL, 0xffffffff6c6cab44ULL, 0x0000000000000000ULL,
	0xffffffff33fec2f3ULL, 0x0000000000000000ULL, 0xffffffff4a1aec90ULL, 0x0000000000000000ULL,
	0xffffffff663c7c6fULL, 0x0000000000000000ULL, 0xffffffff38238a84ULL, 0x0000000000000000ULL,
	0xffffffff1af0e9cbULL, 0x0000000000000000ULL, 0xffffffff6f2edf57ULL, 0x0000000000000000ULL,
	0xffffffff9a2c9412ULL, 0x0000000000000000ULL, 0xffffffff2c7b41cbULL, 0x0000000000000000ULL,
	0xfffffffff652352aULL, 0x0000000000000000ULL, 0xffffffff87dcf083ULL, 0x0000000000000000ULL,
	0xffffffffff200236ULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654fULL, 0x0000000000000001ULL, 0xfffffffffef8654fULL, 0x0000000000000001ULL,
	0xfffffffffef8654eULL, 0x0000000000000001ULL, 0xfffffffffef8654eULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef8654fULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef861b9ULL, 0x0000000000000001ULL,
	0xffffffff7ef8654fULL, 0x0000000000000001ULL, 0xffffffff7ef86550ULL, 0x0000000000000001ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7034475eULL, 0x0000000000000001ULL, 0xffffffffbff86550ULL, 0x0000000000000001ULL,
	0xffffffff7e7a9206ULL, 0x0000000000000001ULL, 0xffffffffbff8654fULL, 0x0000000000000001ULL,
	0xffffffffbff8654fULL, 0x0000000000000001ULL, 0xfffffffff44c9ecdULL, 0x0000000000000001ULL,
	0xffffffffd02bf868ULL, 0x0000000000000001ULL, 0xfffffffff2bb5c99ULL, 0x0000000000000001ULL,
	0xfffffffff8fc9a4eULL, 0x0000000000000001ULL, 0xffffffff7f314d0bULL, 0x0000000000000001ULL,
	0xffffffff3ff8654fULL, 0x0000000000000001ULL, 0xffffffff3ff86550ULL, 0x0000000000000001ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f7fffffULL, 0x0000000000000005ULL,
	0xffffffff7f800000ULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffff7f7fffffULL, 0x0000000000000005ULL, 0xffffffff7f800000ULL, 0x0000000000000005ULL,
	0xffffffffbff8654dULL, 0x0000000000000001ULL, 0xffffffffbff8654eULL, 0x0000000000000001ULL,
	0xffffffff5567067cULL, 0x0000000000000001ULL, 0xffffffffbff8654dULL, 0x0000000000000001ULL,
	0xffffffffbff8654dULL, 0x0000000000000001ULL, 0xffffffffbff8654dULL, 0x0000000000000001ULL,
	0xfffffffff945a6daULL, 0x0000000000000001ULL, 0xffffffff3ff8654dULL, 0x0000000000000001ULL,
	0xffffffffc944fe79ULL, 0x0000000000000001ULL, 0xffffffff3ff8654dULL, 0x0000000000000001ULL,
	0xffffffff477d68b7ULL, 0x0000000000000001ULL, 0xffffffff775f6a91ULL, 0x0000000000000001ULL,
	0xffffffff473f6064ULL, 0x0000000000000001ULL, 0xffffffffbf78654fULL, 0x0000000000000001ULL,
	0xffffffffbf78654fULL, 0x0000000000000001ULL, 0xfffffffffc249a40ULL, 0x0000000000000001ULL,
	0xffffffffdf15fbf8ULL, 0x0000000000000001ULL, 0xffffffffbf786a15ULL, 0x0000000000000001ULL,
	0xffffffff3f78654fULL, 0x0000000000000001ULL, 0xffffffff3f78654fULL, 0x0000000000000001ULL,
	0xffffffff3f78654fULL, 0x0000000000000001ULL, 0xffffffff3f78d7a7ULL, 0x0000000000000001ULL,
	0xffffffff3f78654fULL, 0x0000000000000001ULL, 0xffffffffda3b9923ULL, 0x0000000000000001ULL,
	0xffffffffb478654fULL, 0x0000000000000001ULL, 0xffffffffb4786550ULL, 0x0000000000000001ULL,
	0xffffffff4562189dULL, 0x0000000000000001ULL, 0xfffffffff62e0cd0ULL, 0x0000000000000001ULL,
	0xffffffff5dc65af7ULL, 0x0000000000000001ULL, 0xffffffffc94d323aULL, 0x0000000000000001ULL,
	0xffffffffc56daadbULL, 0x0000000000000001ULL, 0xffffffff4db0715cULL, 0x0000000000000001ULL,
	0xffffffff3478654fULL, 0x0000000000000001ULL, 0xffffffff48597739ULL, 0x0000000000000001ULL,
	0xffffffff5876c662ULL, 0x0000000000000001ULL, 0xffffffff3478654fULL, 0x0000000000000001ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff800000ULL, 0x0000000000000005ULL, 0xffffffffff800000ULL, 0x0000000000000005ULL,
	0xffffffffff7fffffULL, 0x0000000000000005ULL, 0xffffffffff7fffffULL, 0x0000000000000005ULL,
	0xffffffffcd6a4353ULL, 0x0000000000000001ULL, 0xffffffff43f9e660ULL, 0x0000000000000001ULL,
	0xffffffff4821412dULL, 0x0000000000000001ULL, 0xffffffff40b7f8e3ULL, 0x0000000000000001ULL,
	0xffffffff40b7f8e3ULL, 0x0000000000000001ULL, 0xffffffffd8db9eecULL, 0x0000000000000001ULL,
	0xffffffff0e109585ULL, 0x0000000000000000ULL, 0xffffffff63eb89a0ULL, 0x0000000000000000ULL,
	0xffffffff3c4bd80cULL, 0x0000000000000000ULL, 0xfffffffff65b4054ULL, 0x0000000000000000ULL,
	0xffffffffdb815ca6ULL, 0x0000000000000000ULL, 0xffffffffae9b3306ULL, 0x0000000000000000ULL,
	0xffffffff12e55d35ULL, 0x0000000000000000ULL, 0xffffffffc6f0b03bULL, 0x0000000000000000ULL,
	0xffffffff4f4d7495ULL, 0x0000000000000000ULL, 0xffffffff72c04491ULL, 0x0000000000000000ULL,
	0xffffffff0a459239ULL, 0x0000000000000000ULL, 0xffffffff3ad0f113ULL, 0x0000000000000000ULL,
	0xffffffff4b97a9f9ULL, 0x0000000000000001ULL, 0xffffffff2f8af2efULL, 0x0000000000000001ULL,
	0xffffffff02d3a225ULL, 0x0000000000000000ULL, 0xffffffff67c0444fULL, 0x0000000000000001ULL,
	0xffffffff579423caULL, 0x0000000000000001ULL, 0xffffffff3fa806faULL, 0x0000000000000001ULL,
	0xffffffffd739ab6dULL, 0x0000000000000001ULL, 0xffffffffd8e4a89bULL, 0x0000000000000001ULL,
	0xffffffffa513c21bULL, 0x0000000000000001ULL, 0xffffffff1a967e99ULL, 0x0000000000000001ULL,
	0xffffffff6d795b48ULL, 0x0000000000000001ULL, 0xffffffffdb34c912ULL, 0x0000000000000001ULL,
	0xfffffffff503066fULL, 0x0000000000000001ULL, 0xffffffff60eec0a8ULL, 0x0000000000000001ULL,
	0xffffffffa894dad6ULL, 0x0000000000000001ULL, 0xffffffff5d49407cULL, 0x0000000000000001ULL,
	0xffffffff8bfe067cULL, 0x0000000000000001ULL, 0xffffffff0193f814ULL, 0x0000000000000000ULL,
	0xffffffffaa8c5cd0ULL, 0x0000000000000001ULL, 0xffffffff17d7572fULL, 0x0000000000000001ULL,
	0xffffffff1d6f64d0ULL, 0x0000000000000001ULL, 0xfffffffffc46d295ULL, 0x0000000000000001ULL,
	0xffffffff05b4d147ULL, 0x0000000000000001ULL, 0xffffffff7a3f5676ULL, 0x0000000000000001ULL,
	0xffffffffa6209e45ULL, 0x0000000000000001ULL, 0xffffffffd304835aULL, 0x0000000000000001ULL,
	0xffffffffea430dc7ULL, 0x0000000000000001ULL, 0xffffffff3184828fULL, 0x0000000000000001ULL,
	0xffffffff486f4db9ULL, 0x0000000000000001ULL, 0xffffffffb1e75dc8ULL, 0x0000000000000001ULL,
	0xffffffff325013f0ULL, 0x0000000000000001ULL, 0xffffffffcd7a5c8aULL, 0x0000000000000001ULL,
	0xffffffff345e7759ULL, 0x0000000000000001ULL, 0xffffffffe0b8acf0ULL, 0x0000000000000001ULL,
	0xffffffff8d3d9b32ULL, 0x0000000000000001ULL, 0xffffffff538a6a0aULL, 0x0000000000000001ULL,
	0xffffffff9349126cULL, 0x0000000000000001ULL, 0xfffffffff0387460ULL, 0x0000000000000001ULL,
	0xffffffff312f7d00ULL, 0x0000000000000001ULL, 0xffffffff40192863ULL, 0x0000000000000001ULL,
	0xfffffffff8707bddULL, 0x0000000000000001ULL, 0xffffffff770c9168ULL, 0x0000000000000001ULL,
	0xffffffff338bec3eULL, 0x0000000000000001ULL, 0xffffffffa457b4feULL, 0x0000000000000001ULL,
	0xffffffff5aafaf84ULL, 0x0000000000000001ULL, 0xffffffff9b4bd71cULL, 0x0000000000000001ULL,
	0xffffffffc51c15b4ULL, 0x0000000000000001ULL, 0xffffffffc27f8411ULL, 0x0000000000000001ULL,
	0xffffffff413d9aafULL, 0x0000000000000001ULL, 0xffffffffcd659a24ULL, 0x0000000000000001ULL,
	0xffffffff4c6fa7b3ULL, 0x0000000000000001ULL, 0xffffffff413d9aafULL, 0x0000000000000001ULL,
	0xffffffff413d9aafULL, 0x0000000000000001ULL, 0xfffffffffc14a873ULL, 0x0000000000000001ULL,
	0xffffffffc13d9ab0ULL, 0x0000000000000001ULL, 0xffffffff571b5e50ULL, 0x0000000000000001ULL,
	0xffffffffc13d9aafULL, 0x0000000000000001ULL, 0xffffffff5b125a9dULL, 0x0000000000000001ULL,
	0xffffffffc13d9aafULL, 0x0000000000000001ULL, 0xffffffffc13d9aafULL, 0x0000000000000001ULL,
	0xffffffff9513cc35ULL, 0x0000000000000001ULL, 0xffffffffc753e500ULL, 0x0000000000000001ULL,
	0xffffffff6baa3adbULL, 0x0000000000000001ULL, 0xfffffffffd36e1e5ULL, 0x0000000000000001ULL,
	0xffffffffff4f38a7ULL, 0x0000000000000001ULL, 0xffffffff60a8c620ULL, 0x0000000000000001ULL,
	0xffffffffc540bdb4ULL, 0x0000000000000001ULL, 0xffffffffd6820754ULL, 0x0000000000000001ULL,
	0xffffffffbcf46439ULL, 0x0000000000000001ULL, 0xffffffffa92e9acbULL, 0x0000000000000001ULL,
	0xffffffffe6d969cdULL, 0x0000000000000001ULL, 0xffffffffc0a94e16ULL, 0x0000000000000001ULL,
	0xffffffffbd17e2ceULL, 0x0000000000000001ULL, 0xffffffffd94a612eULL, 0x0000000000000001ULL,
	0xffffffff7b7b6caeULL, 0x0000000000000001ULL, 0xfffffffff1bfb3c9ULL, 0x0000000000000001ULL,
	0xfffffffff3e01edeULL, 0x0000000000000001ULL, 0xffffffff77f0ca2aULL, 0x0000000000000001ULL,
	0xffffffff4f188bf5ULL, 0x0000000000000001ULL, 0xffffffff664d4f6dULL, 0x0000000000000001ULL,
	0xffffffffe99f2e8aULL, 0x0000000000000001ULL, 0xffffffff06bbe1aaULL, 0x0000000000000001ULL,
	0xffffffff30cdd9ebULL, 0x0000000000000001ULL, 0xffffffff66f4cef0ULL, 0x0000000000000001ULL,
	0xffffffff5de0466eULL, 0x0000000000000001ULL, 0xffffffff39fc8fdbULL, 0x0000000000000001ULL,
	0xffffffff4b8059daULL, 0x0000000000000001ULL, 0xffffffff9b3534b8ULL, 0x0000000000000001ULL,
	0xffffffff78ffa792ULL, 0x0000000000000001ULL, 0xffffffff448b2dbaULL, 0x0000000000000001ULL,
	0xffffffff66e2a368ULL, 0x0000000000000001ULL, 0xffffffff0e562ff9ULL, 0x0000000000000001ULL,
	0xffffffff73e6392aULL, 0x0000000000000001ULL, 0xffffffff148f13f9ULL, 0x0000000000000001ULL,
	0xffffffff36fd7e18ULL, 0x0000000000000001ULL, 0xffffffffc8db72f4ULL, 0x0000000000000001ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffff7f800000ULL, 0x0000000000000000ULL, 0xffffffff7f800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffffff800000ULL, 0x0000000000000000ULL, 0xffffffffff800000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000000ULL, 0xffffffff7fc00000ULL, 0x0000000000000000ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
	0xffffffff7fc00000ULL, 0x0000000000000010ULL, 0xffffffff7fc00000ULL, 0x0000000000000010ULL,
};
__attribute__((used)) const act_xlen_t act_signature_size = sizeof(act_signature);

__asm__(
	".text\n"
	".global _start\n"
	"_start:\n"
	"  ACT_START\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f12, f10, f19, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f25, f23, f1, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f28, f26, f10, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f1, f29, f11, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f18, f23, f11, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f15, f14, f26, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f29, f15, f30, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f6, f18, f24, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f9, f22, f8, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f23, f28, f24, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f27, f28, f18, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f7, f17, f16, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f23, f9, f14, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f29, f1, f18, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f27, f15, f26, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f28, f5, f11, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f2, f11, f22, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f2, f6, f21, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f23, f8, f7, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f15, f5, f19, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f1, f30, f6, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f30, f1, f28, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f2, f28, f30, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f27, f23, f30, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f6, f27, f7, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f31, f19, f14, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f10, f16, f21, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f23, f16, f17, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f13, f2, f10, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f31, f18, f28, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f22, f15, f23, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f7, f12, f29, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f2, f19, f23, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f8, f15, f20, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f14, f31, f27, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f14, f9, f29, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f13, f27, f25, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f12, f30, f3, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f1, f22, f26, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f17, f16, f21, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f1, f18, f27, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f7, f22, f19, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f26, f14, f16, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f2, f11, f21, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f3, f30, f7, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f16, f19, f10, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f3, f21, f16, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f19, f25, f10, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f27, f7, f26, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f11, f21, f1, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f30, f2, f25, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f27, f12, f21, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f10, f7, f1, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f19, f12, f13, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f19, f15, f24, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f26, f23, f11, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f31, f22, f7, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f2, f23, f10, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f26, f19, f28, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f6, f19, f28, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f7, f14, f20, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f20, f17, f16, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f15, f27, f11, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f18, f26, f12, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f16, f19, f13, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f26, f16, f18, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f20, f7, f26, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f29, f30, f21, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f23, f14, f29, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f24, f31, f14, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f24, f21, f20, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f15, f17, f21, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f26, f24, f10, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f26, f5, f13, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f22, f1, f6, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f13, f27, f14, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f23, f30, f27, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f1, f23, f26, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f9, f12, f24, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f15, f19, f2, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f14, f2, f24, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f30, f6, f19, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f29, f9, f23, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f3, f12, f23, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f28, f19, f29, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f2, f27, f14, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f5, f3, f6, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f9, f12, f20, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f9, f6, f29, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f10, f17, f5, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f21, f26, f15, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f11, f7, f16, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f5, f21, f10, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f23, f7, f25, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f2, f30, f18, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f24, f18, f6, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f18, f7, f29, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f25, f11, f13, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f17, f13, f8, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f11, f25, f2, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f30, f20, f15, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f8, f29, f24, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f5, f22, f14, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f6, f3, f2, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f11, f21, f22, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f10, f7, f22, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f11, f20, f22, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f9, f28, f13, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f15, f7, f27, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f26, f19, f13, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f12, f16, f11, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f11, f16, f7, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f29, f18, f1, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f25, f26, f6, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f23, f8, f25, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f14, f7, f30, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f9, f26, f15, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f11, f20, f17, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f24, f23, f29, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f5, f27, f9, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f27, f17, f14, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f29, f26, f11, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f26, f15, f18, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f3, f23, f1, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f5, f3, f7, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f17, f24, f6, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f10, f25, f16, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f14, f7, f2, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f5, f15, f14, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f30, f23, f24, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f8, f23, f19, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f2, f8, f15, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f23, f15, f31, f18, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f27, f28, f31, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f29, f21, f27, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f26, f24, f20, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f9, f7, f10, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f16, f28, f27, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f8, f15, f20, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f25, f27, f28, f7, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f16, f15, f22, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f26, f3, f11, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f23, f15, f30, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f30, f2, f9, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f13, f24, f7, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f12, f29, f23, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f28, f30, f7, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f15, f20, f7, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f3, f1, f18, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f21, f19, f26, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f11, f25, f3, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f10, f29, f26, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f25, f16, f3, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f27, f24, f16, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f21, f16, f13, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f15, f2, f21, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f22, f23, f26, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f10, f26, f18, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f18, f13, f28, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f12, f23, f28, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmsub.s f17, f13, f5, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmsub.s f31, f27, f17, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmsub.s f30, f13, f3, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmsub.s f10, f13, f21, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmsub.s f28, f14, f20, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmsub.s f13, f31, f21, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmsub.s f30, f13, f7, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmsub.s f24, f14, f9, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f19, f14, f6, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f15, f2, f27, f7, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f26, f7, f25, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f20, f23, f22, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f30, f23, f22, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f9, f1, f7, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f27, f1, f29, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f8, f16, f19, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f25, f24, f21, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f9, f12, f21, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f22, f5, f6, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f13, f29, f12, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f24, f13, f21, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f30, f20, f26, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f30, f25, f13, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffffffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffffffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f17, f13, f2, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f14, f22, f17, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f20, f10, f21, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f2, f31, f29, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f31, f22, f10, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f8, f14, f10, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f24, f25, f13, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f10, f15, f3, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f13, f31, f14, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f12, f13, f29, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f15, f27, f19, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f8, f26, f13, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f15, f14, f1, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f2, f6, f12, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f20, f12, f23, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f28, f11, f22, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f27, f3, f17, f7, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f22, f16, f18, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f30, f14, f21, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f10, f28, f15, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f17, f1, f28, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f1, f10, f11, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f19, f1, f25, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f27, f14, f9, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f26, f21, f27, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f16, f9, f12, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f19, f5, f24, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f26, f6, f14, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f25, f23, f7, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f28, f25, f10, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f18, f7, f14, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f5, f6, f23, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f22, f2, f18, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f6, f20, f29, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f5, f11, f18, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f10, f20, f2, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f28, f18, f8, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f17, f24, f9, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f20, f8, f25, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f24, f6, f10, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f16, f25, f3, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f17, f20, f16, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f30, f18, f21, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f28, f2, f24, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f19, f27, f22, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f2, f20, f17, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f25, f29, f27, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f11, f22, f30, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f12, f16, f26, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f1, f8, f15, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f17, f21, f14, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f17, f19, f18, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f6, f22, f3, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f24, f26, f22, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f24, f30, f11, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f17, f28, f27, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f3, f2, f16, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f1, f17, f20, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f21, f22, f14, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f15, f19, f5, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f30, f3, f24, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f28, f2, f8, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f30, f14, f5, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f13, f23, f26, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f11, f3, f14, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f29, f27, f20, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f13, f21, f29, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f6, f22, f12, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f23, f20, f21, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f29, f20, f12, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f1, f2, f17, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f27, f20, f23, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f11, f19, f20, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f30, f9, f5, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f17, f9, f2, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f23, f11, f22, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f13, f11, f29, f20, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f19, f13, f16, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f26, f25, f27, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f25, f27, f28, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f30, f21, f6, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f12, f28, f24, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f18, f12, f19, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f28, f27, f16, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f24, f27, f25, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f16, f17, f11, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f12, f8, f23, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f26, f28, f12, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f21, f12, f13, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f27, f7, f23, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f9, f31, f23, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f11, f2, f24, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f13, f1, f3, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f31, f24, f19, f22, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f3, f5, f21, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f10, f27, f23, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f10, f8, f23, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f14, f18, f22, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f3, f14, f10, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f12, f1, f9, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f24, f13, f25, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f8, f10, f3, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f1, f27, f16, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f8, f26, f14, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f23, f11, f1, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f13, f30, f10, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f31, f13, f24, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f3, f8, f19, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f30, f1, f21, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f28, f14, f19, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f28, f24, f6, f15, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f9, f26, f8, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f23, f22, f5, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f11, f8, f26, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f25, f31, f26, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f25, f6, f23, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f20, f3, f17, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f10, f9, f7, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f18, f11, f25, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f5, f9, f2, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f21, f7, f13, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f6, f1, f3, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f31, f23, f15, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f1, f18, f31, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f9, f19, f29, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f26, f18, f1, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f10, f30, f28, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f22, f18, f9, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f21, f29, f1, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f3, f27, f14, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f20, f15, f29, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f6, f5, f27, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f14, f19, f11, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f23, f16, f9, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f28, f19, f17, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f28, f7, f24, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f26, f12, f2, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f19, f12, f20, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f12, f25, f13, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f21, f11, f8, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f26, f31, f29, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f31, f9, f11, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f21, f12, f15, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f23, f22, f21, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f31, f21, f1, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmsub.s f11, f30, f25, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmsub.s f3, f23, f26, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmsub.s f24, f23, f28, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmsub.s f20, f2, f10, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmsub.s f12, f5, f31, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmsub.s f9, f22, f2, f17, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmsub.s f18, f25, f15, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmsub.s f1, f22, f13, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f16, f30, f10, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f5, f10, f31, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f23, f1, f31, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f3, f28, f30, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f3, f30, f10, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f22, f3, f11, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f31, f5, f14, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f9, f22, f17, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f30, f25, f27, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f5, f17, f24, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f31, f27, f2, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f20, f7, f31, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f21, f22, f29, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f13, f17, f22, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f27, f14, f9, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7f800001 fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7f800001_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f1, f5, f3, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f28, f13, f29, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f24, f29, f13, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f2, f15, f8, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f10, f31, f26, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f10, f1, f21, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f28, f2, f5, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f17, f7, f11, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f30, f2, f26, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f25, f12, f7, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f21, f11, f7, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f22, f13, f20, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f31, f19, f27, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f14, f2, f6, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f18, f17, f1, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f14, f20, f9, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f10, f30, f2, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f6, f20, f16, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f19, f10, f27, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f2, f22, f13, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f13, f14, f15, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f21, f7, f22, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f23, f30, f16, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f1, f8, f15, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f29, f26, f12, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f14, f25, f29, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f1, f3, f8, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f7, f10, f5, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f26, f2, f14, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f6, f22, f23, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f30, f29, f13, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f28, f29, f16, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f17, f14, f22, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f16, f24, f28, f7, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f7, f8, f18, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f10, f11, f12, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f27, f13, f1, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f27, f3, f25, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f2, f21, f10, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f5, f15, f11, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f1, f29, f26, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f16, f3, f13, f24, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f30, f17, f3, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f17, f24, f30, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f9, f1, f25, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f17, f10, f7, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f9, f7, f21, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f25, f1, f26, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f5, f22, f2, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f12, f20, f29, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f14, f16, f27, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f10, f5, f28, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f21, f16, f15, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f9, f16, f25, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f19, f12, f25, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f30, f15, f24, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f12, f21, f22, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f8, f12, f5, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f9, f16, f24, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f25, f19, f3, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f24, f16, f8, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f31, f18, f2, f14, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f14, f10, f8, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f12, f5, f27, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f26, f8, f9, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f2, f14, f1, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f17, f27, f9, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f5, f18, f22, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f28, f26, f7, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f6, f15, f16, f28, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f15, f8, f16, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f30, f12, f16, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f30, f23, f14, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f8, f28, f22, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f30, f12, f31, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f10, f13, f26, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f26, f3, f11, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f23, f18, f27, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f15, f5, f19, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f12, f13, f6, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f22, f15, f1, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f24, f11, f18, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f9, f28, f25, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f23, f28, f9, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f27, f13, f15, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f10, f7, f24, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f14, f31, f17, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f8, f11, f20, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f12, f6, f11, f7, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f24, f19, f15, f28, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f3, f19, f11, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f21, f9, f2, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f5, f23, f1, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f29, f17, f27, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f7, f5, f30, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f25, f15, f27, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f26, f18, f12, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f30, f18, f28, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f7, f28, f9, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f8, f9, f23, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f12, f23, f10, f26, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f15, f26, f13, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f24, f14, f29, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f14, f11, f24, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f13, f22, f21, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f11, f10, f16, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f26, f30, f15, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f10, f22, f16, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f12, f3, f30, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f13, f15, f1, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f28, f19, f7, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f25, f14, f28, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f15, f21, f10, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f11, f25, f3, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f25, f14, f27, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f6, f13, f21, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f28, f11, f17, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f16, f25, f23, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f9, f11, f15, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f26, f5, f13, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f16, f23, f20, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f1, f27, f30, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f7, f9, f3, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f1, f9, f30, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f25, f29, f5, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f16, f23, f22, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f14, f8, f10, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f12, f17, f10, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f3, f31, f19, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f31, f16, f5, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f31, f14, f23, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f2, f29, f17, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f17, f29, f20, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f30, f8, f20, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f13, f23, f14, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f28, f5, f27, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f9, f25, f15, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f30, f11, f29, f23, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f10, f21, f6, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f8, f13, f25, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f6, f18, f2, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f15, f22, f20, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f15, f8, f26, f16, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f27, f9, f14, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f25, f9, f22, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmsub.s f19, f20, f6, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmsub.s f7, f29, f23, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmsub.s f1, f24, f21, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmsub.s f25, f24, f10, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmsub.s f19, f1, f15, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmsub.s f24, f14, f22, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmsub.s f30, f9, f1, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmsub.s f1, f17, f19, f27, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f17, f8, f18, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f9, f13, f14, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f16, f1, f12, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f12, f28, f23, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f8, f22, f2, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f12, f23, f3, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f1, f30, f11, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f8, f3, f21, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f27, f25, f26, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f31, f27, f22, f30, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f27, f5, f8, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f31, f18, f9, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f13, f14, f17, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f12, f10, f13, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f9, f23, f25, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7fbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7fbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f26, f21, f16, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f13, f14, f10, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f10, f2, f9, f6, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f24, f26, f22, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f20, f17, f29, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f17, f22, f3, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f15, f19, f2, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f23, f24, f25, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f13, f25, f24, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f11, f23, f6, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f9, f21, f16, f6, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f10, f6, f31, f7, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f23, f9, f20, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f22, f18, f12, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f26, f29, f12, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f17, f7, f2, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f2, f24, f31, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f7, f20, f16, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f21, f7, f2, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f5, f16, f18, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f9, f10, f18, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f17, f5, f6, f31, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f3, f12, f18, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f7, f12, f14, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f29, f27, f16, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f31, f22, f12, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f15, f28, f7, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f15, f11, f30, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f9, f2, f19, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f26, f14, f11, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f9, f23, f6, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f7, f12, f13, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f11, f22, f18, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f31, f15, f14, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f23, f20, f25, f19, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f6, f15, f5, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f17, f3, f8, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f2, f7, f26, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f28, f20, f12, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f9, f25, f3, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f19, f17, f15, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f5, f17, f14, f15, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f25, f11, f22, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f5, f16, f20, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f6, f7, f16, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f3, f1, f29, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f31, f12, f27, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f28, f1, f9, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f11, f30, f6, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f25, f2, f9, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f31, f8, f17, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f16, f5, f23, f7, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f19, f9, f30, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f7, f17, f21, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f18, f27, f15, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f24, f30, f19, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f5, f18, f1, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f9, f15, f10, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f16, f3, f6, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f26, f9, f25, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f25, f11, f31, f13, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f26, f1, f22, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f16, f18, f8, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f7, f9, f12, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f5, f12, f11, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f3, f22, f13, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f12, f28, f20, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f31, f13, f17, f20, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f1, f27, f28, f26, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f12, f28, f16, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f2, f9, f3, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f2, f30, f23, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f31, f13, f21, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f24, f3, f29, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f25, f23, f16, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f16, f18, f3, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f16, f1, f9, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f7, f25, f12, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f3, f31, f9, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f17, f19, f30, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f26, f24, f11, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f21, f9, f17, f25, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f19, f10, f8, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f23, f8, f28, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f18, f20, f11, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f17, f30, f1, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f24, f15, f23, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f12, f10, f17, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f3, f23, f1, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f26, f29, f12, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f12, f29, f1, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f31, f14, f8, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f14, f24, f31, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f12, f21, f16, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f21, f20, f23, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f1, f25, f20, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f8, f23, f16, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f17, f3, f1, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f7, f10, f12, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f26, f7, f3, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f16, f29, f8, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f17, f30, f25, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f21, f30, f12, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f30, f12, f23, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f31, f26, f19, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f17, f14, f12, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f13, f25, f18, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f22, f13, f31, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f18, f31, f30, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f16, f19, f6, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f28, f27, f17, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f28, f15, f8, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f26, f1, f3, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f6, f10, f3, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f18, f26, f15, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f13, f10, f7, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f20, f24, f10, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f2, f26, f23, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f5, f10, f30, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f7, f10, f29, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f7, f19, f14, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f21, f15, f11, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f14, f28, f16, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f31, f20, f17, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f22, f31, f28, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f1, f29, f7, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f23, f1, f7, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f3, f30, f15, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f1, f15, f27, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f29, f6, f3, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f17, f13, f19, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f26, f19, f22, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f30, f9, f23, f3, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f7, f18, f14, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f1, f30, f19, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f27, f25, f11, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f1, f6, f8, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f24, f16, f8, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f2, f15, f29, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f27, f22, f16, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f16, f31, f22, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f13, f25, f5, f8, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f19, f11, f16, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f27, f5, f28, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f27, f14, f20, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmsub.s f13, f16, f28, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmsub.s f31, f27, f11, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmsub.s f26, f9, f14, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmsub.s f17, f15, f11, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmsub.s f19, f31, f29, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmsub.s f11, f20, f16, f28, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmsub.s f7, f8, f20, f21, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmsub.s f24, f29, f23, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f22, f26, f21, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f24, f29, f5, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f22, f2, f20, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f24, f14, f18, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f12, f7, f18, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f21, f8, f30, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f20, f11, f13, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f9, f6, f7, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f27, f16, f18, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f1, f20, f13, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f22, f9, f25, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f28, f10, f7, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f6, f17, f12, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f3, f17, f12, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f25, f18, f8, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0xffbfffff fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0xffbfffff_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f15, f26, f22, f2, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f5, f19, f18, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f13, f24, f6, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f9, f6, f23, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f31, f30, f3, f12, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f1, f7, f26, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f24, f27, f20, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f19, f23, f22, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f2, f29, f30, f28, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f15, f2, f19, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f15, f7, f19, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f11, f3, f2, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f7, f5, f3, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f11, f13, f6, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f24, f26, f9, f23, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f25, f19, f11, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f17, f30, f20, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f14, f12, f6, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f24, f13, f14, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f3, f15, f31, f24, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f6, f25, f5, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f16, f2, f7, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f25, f20, f14, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f7, f16, f27, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f12, f29, f15, f7, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f5, f30, f22, f15, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f7, f16, f26, f19, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f5, f11, f2, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f23, f8, f24, f15, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f30, f31, f28, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f12, f6, f23, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f6, f9, f27, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f7, f23, f3, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f15, f29, f22, f12, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f18, f1, f26, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f18, f10, f7, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f11, f17, f3, f10, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f26, f11, f6, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f10, f1, f9, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f28, f8, f31, f16, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f3, f29, f15, f14, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f20, f9, f26, f8, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f27, f23, f26, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f18, f7, f17, f23, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f16, f24, f22, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f2, f21, f12, f13, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f31, f3, f19, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f17, f29, f19, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f23, f27, f22, f18, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f7, f11, f14, f19, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f28, f29, f10, f11, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f23, f20, f17, f1, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f24, f2, f10, f3, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f20, f15, f26, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f12, f31, f28, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f9, f19, f13, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f26, f18, f11, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f6, f25, f11, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f3, f27, f11, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f19, f25, f16, f10, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f28, f24, f20, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f23, f29, f10, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f11, f24, f31, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f11, f18, f17, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f22, f20, f30, f8, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f12, f27, f10, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f26, f28, f3, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f12, f19, f23, f22, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f5, f20, f19, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f8, f19, f31, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f6, f15, f27, f13, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f9, f28, f12, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f12, f30, f24, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f14, f9, f13, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f12, f10, f5, f13, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f16, f1, f14, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f14, f19, f24, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f26, f27, f17, f14, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f22, f10, f30, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f31, f24, f22, f29, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f10, f17, f22, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f13, f6, f7, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f13, f31, f5, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f28, f3, f27, f2, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f1, f5, f13, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f28, f13, f19, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f18, f24, f29, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f21, f31, f1, f3, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f14, f26, f21, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f12, f25, f24, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f19, f20, f17, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f12, f14, f29, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f12, f18, f28, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f17, f20, f28, f7, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f7, f30, f26, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f7, f27, f9, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f17, f23, f2, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f27, f24, f20, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f3, f13, f17, f10, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f8, f15, f5, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f23, f29, f12, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f23, f3, f27, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f28, f3, f17, f15, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f26, f24, f19, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f12, f18, f15, f30, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f19, f24, f1, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f13, f26, f16, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f22, f23, f7, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f3, f9, f26, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f24, f2, f17, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f8, f30, f22, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f20, f11, f1, f10, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f12, f22, f14, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f18, f27, f2, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f31, f30, f26, f29, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f9, f19, f30, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f10, f18, f20, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f26, f12, f19, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f7, f30, f5, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f23, f1, f10, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f8, f24, f20, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f31, f17, f16, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f23, f17, f9, f29, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f7, f17, f6, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f25, f14, f29, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f29, f15, f31, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f15, f11, f25, f12, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f22, f12, f2, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f31, f19, f16, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f21, f29, f18, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f10, f3, f30, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f20, f8, f10, f1, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f8, f14, f29, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f3, f30, f15, f12, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f26, f2, f17, f18, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f18, f31, f5, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f19, f15, f17, f11, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f26, f12, f5, f27, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f9, f27, f23, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f8, f7, f5, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f20, f12, f26, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f14, f8, f15, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f19, f13, f5, f27, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f1, f23, f16, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f20, f26, f21, f6, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_dyn:\n"
	"  fnmsub.s f18, f24, f1, f31, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rdn:\n"
	"  fnmsub.s f1, f25, f19, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rmm:\n"
	"  fnmsub.s f2, f23, f31, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rne:\n"
	"  fnmsub.s f7, f8, f17, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rtz:\n"
	"  fnmsub.s f7, f23, f8, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7fbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7fbfffff_frm_rup:\n"
	"  fnmsub.s f16, f18, f21, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_dyn:\n"
	"  fnmsub.s f15, f1, f27, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rdn:\n"
	"  fnmsub.s f19, f5, f24, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rmm:\n"
	"  fnmsub.s f16, f8, f10, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rne:\n"
	"  fnmsub.s f3, f22, f14, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rtz:\n"
	"  fnmsub.s f3, f21, f8, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0xffbfffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0xffbfffff_frm_rup:\n"
	"  fnmsub.s f30, f10, f11, f21, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_dyn:\n"
	"  fnmsub.s f22, f9, f20, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rdn:\n"
	"  fnmsub.s f7, f19, f1, f12, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rmm:\n"
	"  fnmsub.s f9, f18, f16, f15, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rne:\n"
	"  fnmsub.s f7, f30, f11, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rtz:\n"
	"  fnmsub.s f25, f3, f13, f19, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x7ef8654f, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x7ef8654f_frm_rup:\n"
	"  fnmsub.s f17, f6, f30, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_dyn:\n"
	"  fnmsub.s f29, f13, f11, f25, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rdn:\n"
	"  fnmsub.s f1, f14, f8, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rmm:\n"
	"  fnmsub.s f6, f1, f5, f24, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rne:\n"
	"  fnmsub.s f10, f18, f14, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rtz:\n"
	"  fnmsub.s f9, f17, f26, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x7ef8654f fs2 = 0x813d9ab0, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x7ef8654f_fs2val_0x813d9ab0_frm_rup:\n"
	"  fnmsub.s f18, f14, f23, f27, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_dyn:\n"
	"  fnmsub.s f5, f14, f29, f2, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rdn:\n"
	"  fnmsub.s f18, f19, f15, f5, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rmm:\n"
	"  fnmsub.s f11, f1, f27, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rne:\n"
	"  fnmsub.s f1, f21, f26, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rtz:\n"
	"  fnmsub.s f26, f12, f13, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x0_frm_rup:\n"
	"  fnmsub.s f9, f3, f1, f20, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_dyn:\n"
	"  fnmsub.s f24, f17, f31, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rdn:\n"
	"  fnmsub.s f28, f19, f7, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rmm:\n"
	"  fnmsub.s f23, f18, f2, f5, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rne:\n"
	"  fnmsub.s f29, f31, f15, f1, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rtz:\n"
	"  fnmsub.s f10, f18, f8, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000000_frm_rup:\n"
	"  fnmsub.s f11, f14, f2, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_dyn:\n"
	"  fnmsub.s f31, f20, f16, f17, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rdn:\n"
	"  fnmsub.s f1, f6, f9, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rmm:\n"
	"  fnmsub.s f30, f5, f20, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rne:\n"
	"  fnmsub.s f20, f10, f29, f24, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rtz:\n"
	"  fnmsub.s f10, f13, f12, f18, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x3f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x3f800000_frm_rup:\n"
	"  fnmsub.s f20, f3, f6, f5, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_dyn:\n"
	"  fnmsub.s f21, f13, f2, f6, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rdn:\n"
	"  fnmsub.s f25, f30, f14, f1, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rmm:\n"
	"  fnmsub.s f3, f2, f18, f14, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rne:\n"
	"  fnmsub.s f1, f28, f5, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rtz:\n"
	"  fnmsub.s f25, f20, f1, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xbf800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xbf800000_frm_rup:\n"
	"  fnmsub.s f20, f31, f22, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_dyn:\n"
	"  fnmsub.s f2, f9, f20, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rdn:\n"
	"  fnmsub.s f18, f28, f29, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rmm:\n"
	"  fnmsub.s f9, f7, f20, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rne:\n"
	"  fnmsub.s f16, f1, f26, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rtz:\n"
	"  fnmsub.s f3, f18, f23, f9, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x40200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x40200000_frm_rup:\n"
	"  fnmsub.s f17, f26, f24, f8, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_dyn:\n"
	"  fnmsub.s f18, f24, f27, f1, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rdn:\n"
	"  fnmsub.s f23, f20, f16, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rmm:\n"
	"  fnmsub.s f1, f20, f7, f30, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rne:\n"
	"  fnmsub.s f28, f8, f15, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rtz:\n"
	"  fnmsub.s f27, f28, f3, f11, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xc0200000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xc0200000_frm_rup:\n"
	"  fnmsub.s f26, f29, f30, f16, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_dyn:\n"
	"  fnmsub.s f6, f31, f23, f5, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rdn:\n"
	"  fnmsub.s f17, f27, f28, f24, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rmm:\n"
	"  fnmsub.s f20, f11, f16, f21, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rne:\n"
	"  fnmsub.s f25, f10, f5, f29, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rtz:\n"
	"  fnmsub.s f3, f19, f27, f26, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x4b800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x4b800000_frm_rup:\n"
	"  fnmsub.s f12, f22, f14, f24, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_dyn:\n"
	"  fnmsub.s f18, f1, f17, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rdn:\n"
	"  fnmsub.s f24, f5, f14, f25, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rmm:\n"
	"  fnmsub.s f21, f23, f24, f20, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rne:\n"
	"  fnmsub.s f12, f5, f11, f2, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rtz:\n"
	"  fnmsub.s f15, f23, f9, f3, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xcb800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xcb800000_frm_rup:\n"
	"  fnmsub.s f25, f17, f19, f31, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_dyn:\n"
	"  fnmsub.s f7, f16, f22, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rdn:\n"
	"  fnmsub.s f8, f19, f21, f9, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rmm:\n"
	"  fnmsub.s f18, f21, f25, f19, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rne:\n"
	"  fnmsub.s f14, f5, f31, f18, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rtz:\n"
	"  fnmsub.s f9, f28, f18, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x800000_frm_rup:\n"
	"  fnmsub.s f17, f5, f29, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_dyn:\n"
	"  fnmsub.s f12, f13, f8, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rdn:\n"
	"  fnmsub.s f20, f5, f1, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rmm:\n"
	"  fnmsub.s f21, f26, f22, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rne:\n"
	"  fnmsub.s f1, f14, f3, f10, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rtz:\n"
	"  fnmsub.s f29, f27, f18, f13, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80800000_frm_rup:\n"
	"  fnmsub.s f30, f26, f21, f14, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_dyn:\n"
	"  fnmsub.s f24, f31, f14, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rdn:\n"
	"  fnmsub.s f5, f8, f28, f21, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rmm:\n"
	"  fnmsub.s f15, f30, f25, f9, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rne:\n"
	"  fnmsub.s f11, f9, f19, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rtz:\n"
	"  fnmsub.s f5, f2, f16, f22, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f7fffff_frm_rup:\n"
	"  fnmsub.s f1, f26, f27, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_dyn:\n"
	"  fnmsub.s f11, f30, f18, f28, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rdn:\n"
	"  fnmsub.s f21, f16, f11, f20, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rmm:\n"
	"  fnmsub.s f3, f27, f15, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rne:\n"
	"  fnmsub.s f7, f2, f21, f9, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f7\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rtz:\n"
	"  fnmsub.s f17, f21, f2, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff7fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff7fffff_frm_rup:\n"
	"  fnmsub.s f11, f29, f1, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_dyn:\n"
	"  fnmsub.s f28, f15, f1, f10, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f28\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rdn:\n"
	"  fnmsub.s f27, f6, f7, f31, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rmm:\n"
	"  fnmsub.s f29, f20, f11, f6, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rne:\n"
	"  fnmsub.s f21, f3, f25, f22, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rtz:\n"
	"  fnmsub.s f19, f3, f2, f20, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x007fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffff_frm_rup:\n"
	"  fnmsub.s f8, f25, f12, f1, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_dyn:\n"
	"  fnmsub.s f11, f14, f27, f7, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rdn:\n"
	"  fnmsub.s f12, f29, f13, f16, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rmm:\n"
	"  fnmsub.s f14, f16, f26, f7, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rne:\n"
	"  fnmsub.s f6, f20, f18, f30, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rtz:\n"
	"  fnmsub.s f15, f30, f26, f12, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x807fffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x807fffff_frm_rup:\n"
	"  fnmsub.s f24, f5, f10, f25, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_dyn:\n"
	"  fnmsub.s f31, f17, f25, f18, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rdn:\n"
	"  fnmsub.s f18, f5, f12, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rmm:\n"
	"  fnmsub.s f6, f8, f13, f29, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rne:\n"
	"  fnmsub.s f10, f16, f11, f31, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rtz:\n"
	"  fnmsub.s f13, f12, f31, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x400000_frm_rup:\n"
	"  fnmsub.s f30, f2, f8, f23, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_dyn:\n"
	"  fnmsub.s f9, f1, f24, f27, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rdn:\n"
	"  fnmsub.s f30, f15, f17, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rmm:\n"
	"  fnmsub.s f24, f8, f13, f17, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rne:\n"
	"  fnmsub.s f19, f11, f29, f23, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f19\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rtz:\n"
	"  fnmsub.s f18, f8, f12, f29, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80400000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80400000_frm_rup:\n"
	"  fnmsub.s f29, f3, f13, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_dyn:\n"
	"  fnmsub.s f15, f5, f13, f11, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f15\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rdn:\n"
	"  fnmsub.s f6, f30, f23, f14, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f6\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rmm:\n"
	"  fnmsub.s f23, f10, f15, f26, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rne:\n"
	"  fnmsub.s f30, f14, f2, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rtz:\n"
	"  fnmsub.s f3, f6, f20, f5, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x00000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x1_frm_rup:\n"
	"  fnmsub.s f26, f27, f2, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 3\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_dyn:\n"
	"  fnmsub.s f17, f28, f21, f13, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f18\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rdn:\n"
	"  fnmsub.s f20, f18, f16, f2, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f20\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rmm:\n"
	"  fnmsub.s f10, f27, f9, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rne:\n"
	"  fnmsub.s f9, f16, f20, f17, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rtz:\n"
	"  fnmsub.s f17, f13, f11, f16, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x80000001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x80000001_frm_rup:\n"
	"  fnmsub.s f9, f19, f30, f26, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f9\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_dyn:\n"
	"  fnmsub.s f27, f15, f11, f16, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rdn:\n"
	"  fnmsub.s f16, f22, f27, f17, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f16\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rmm:\n"
	"  fnmsub.s f13, f24, f17, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rne:\n"
	"  fnmsub.s f27, f11, f7, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f27\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rtz:\n"
	"  fnmsub.s f1, f28, f27, f6, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f1\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800000_frm_rup:\n"
	"  fnmsub.s f2, f22, f29, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_dyn:\n"
	"  fnmsub.s f14, f20, f15, f3, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rdn:\n"
	"  fnmsub.s f18, f28, f15, f7, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rmm:\n"
	"  fnmsub.s f14, f17, f22, f27, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f14\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rne:\n"
	"  fnmsub.s f3, f14, f8, f28, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rtz:\n"
	"  fnmsub.s f22, f23, f5, f30, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f22\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xff800000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xff800000_frm_rup:\n"
	"  fnmsub.s f18, f26, f14, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f18\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f28\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 4\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_dyn:\n"
	"  fnmsub.s f3, f28, f5, f8, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rdn:\n"
	"  fnmsub.s f12, f23, f21, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f23\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rmm:\n"
	"  fnmsub.s f13, f30, f16, f23, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rne:\n"
	"  fnmsub.s f29, f22, f16, f7, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rtz:\n"
	"  fnmsub.s f26, f25, f12, f17, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f26\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fc00000, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fc00000_frm_rup:\n"
	"  fnmsub.s f23, f8, f29, f22, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f23\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 2\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_dyn:\n"
	"  fnmsub.s f24, f1, f22, f30, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f24\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rdn:\n"
	"  fnmsub.s f3, f7, f9, f22, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f3\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rmm:\n"
	"  fnmsub.s f21, f14, f11, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f21\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f27\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rne:\n"
	"  fnmsub.s f10, f13, f27, f21, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f10\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f21\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rtz:\n"
	"  fnmsub.s f29, f13, f7, f21, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f29\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7fffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7fffffff_frm_rup:\n"
	"  fnmsub.s f8, f2, f16, f11, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f8\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f12\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f13\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 1\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_dyn:\n"
	"  fnmsub.s f31, f12, f13, f26, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f31\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f15\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f29\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rdn:\n"
	"  fnmsub.s f17, f15, f29, f3, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f6\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rmm:\n"
	"  fnmsub.s f13, f14, f6, f2, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rne:\n"
	"  fnmsub.s f5, f2, f17, f25, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f2\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f25\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rtz:\n"
	"  fnmsub.s f17, f2, f7, f25, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f17\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0xffffffff, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f24\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f30\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f19\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0xffffffff_frm_rup:\n"
	"  fnmsub.s f13, f24, f30, f19, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f13\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = dyn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f20\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f26\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"  fsrmi 0\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_dyn:\n"
	"  fnmsub.s f25, f20, f26, f9, dyn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f25\n"
	"  fsrmi 0x0\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rdn) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f17\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f1\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f8\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rdn:\n"
	"  fnmsub.s f5, f17, f1, f8, rdn\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f5\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rmm) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f3\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f11\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rmm:\n"
	"  fnmsub.s f2, f3, f7, f11, rmm\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f2\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rne) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f22\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f5\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rne:\n"
	"  fnmsub.s f11, f22, f16, f5, rne\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f11\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rtz) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f7\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f14\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f31\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rtz:\n"
	"  fnmsub.s f30, f7, f14, f31, rtz\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f30\n"
	/* Testcase cr_fs1_fs2_edges_frm4 (Test source fs1 = 0x813d9ab0 fs2 = 0x7f800001, frm = rup) */
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f10\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f16\n"
	"  RVTEST_TESTDATA_LOAD_FLOAT_SINGLE x3, f9\n"
	"  fsflagsi 0b00000\n"
	"F_fnmsub_s_cg_cr_fs1_fs2_edges_frm4_fs1val_0x813d9ab0_fs2val_0x7f800001_frm_rup:\n"
	"  fnmsub.s f12, f10, f16, f9, rup\n"
	"  RVTEST_SIGUPD_F x2, x5, x4, f12\n"
	"  ACT_END\n"
	"  ACT_FAIL_ROUTINE x2, x5, x4, x6\n"
);
