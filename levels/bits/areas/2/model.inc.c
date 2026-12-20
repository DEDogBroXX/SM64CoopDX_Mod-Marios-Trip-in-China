const Vtx bits_area_2_vertex_0E001020_n11[] = {
    {{{ -2619,   2180,   3482}, 0, { -1283,   1045}, { 0,  0, 129, 255}}},
    {{{ -3264,   2180,   3482}, 0, {   -82,   1045}, { 0,  0, 129, 255}}},
    {{{ -3264,   2715,   3482}, 0, {   -82,     49}, { 0,  0, 129, 255}}},
    {{{ -2619,   2715,   3482}, 0, { -1283,     49}, { 0,  0, 129, 255}}},
    {{{ -2619,   2180,   3997}, 0, {   735,   1045}, {127,  0,  0, 255}}},
    {{{ -2619,   2180,   3482}, 0, {  1694,   1045}, {127,  0,  0, 255}}},
    {{{ -2619,   2715,   3482}, 0, {  1694,     49}, {127,  0,  0, 255}}},
    {{{ -2619,   2715,   3997}, 0, {   735,     49}, {127,  0,  0, 255}}},
    {{{ -3264,   2180,   3997}, 0, {    50,   1045}, { 0,  0, 127, 255}}},
    {{{ -2619,   2180,   3997}, 0, {  1251,   1045}, { 0,  0, 127, 255}}},
    {{{ -2619,   2715,   3997}, 0, {  1251,     49}, { 0,  0, 127, 255}}},
};

const Vtx bits_area_2_vertex_0E0010D0_n11[] = {
    {{{ -3264,   2180,   3997}, 0, {    50,   1045}, { 0,  0, 127, 255}}},
    {{{ -2619,   2715,   3997}, 0, {  1251,     49}, { 0,  0, 127, 255}}},
    {{{ -3264,   2715,   3997}, 0, {    50,     49}, { 0,  0, 127, 255}}},
    {{{ -3264,   2715,   3482}, 0, {    50,   -702}, { 0, 127,  0, 255}}},
    {{{ -3264,   2715,   3997}, 0, {    50,    257}, { 0, 127,  0, 255}}},
    {{{ -2619,   2715,   3997}, 0, {  1251,    257}, { 0, 127,  0, 255}}},
    {{{ -2619,   2715,   3482}, 0, {  1251,   -702}, { 0, 127,  0, 255}}},
    {{{ -3264,   2180,   3482}, 0, {   322,   1045}, {129,  0,  0, 255}}},
    {{{ -3264,   2180,   3997}, 0, {  1281,   1045}, {129,  0,  0, 255}}},
    {{{ -3264,   2715,   3997}, 0, {  1281,     49}, {129,  0,  0, 255}}},
    {{{ -3264,   2715,   3482}, 0, {   322,     49}, {129,  0,  0, 255}}},
};

const Vtx bits_area_2_vertex_0E001180_n13[] = {
    {{{  4814,   2180,  -4725}, 0, {  2631,  -3600}, { 0, 127,  0, 255}}},
    {{{ -2619,   2180,   3482}, 0, { -4619,   4403}, { 0, 127,  0, 255}}},
    {{{  4814,   2180,   4495}, 0, {  2631,   5391}, { 0, 127,  0, 255}}},
    {{{ -2619,   2180,   3997}, 0, { -4619,    810}, { 0, 127,  0, 255}}},
    {{{  4814,   2180,   4495}, 0, {  2631,   1295}, { 0, 127,  0, 255}}},
    {{{ -2619,   2180,   3482}, 0, { -4619,    307}, { 0, 127,  0, 255}}},
    {{{ -3264,   2180,   3997}, 0, { -3200,  -1238}, { 0, 127,  0, 255}}},
    {{{  4814,   2180,   4495}, 0, {  4679,   -753}, { 0, 127,  0, 255}}},
    {{{ -2619,   2180,   3997}, 0, { -2571,  -1238}, { 0, 127,  0, 255}}},
    {{{ -3991,   2180,   4495}, 0, { -3908,   -753}, { 0, 127,  0, 255}}},
    {{{ -3991,   2180,   4495}, 0, {   188,   5391}, { 0, 127,  0, 255}}},
    {{{ -3264,   2180,   3997}, 0, {   896,   4906}, { 0, 127,  0, 255}}},
    {{{ -3991,   2180,  -4725}, 0, {   188,  -3600}, { 0, 127,  0, 255}}},
};

const Vtx bits_area_2_vertex_0E001250_n7[] = {
    {{{ -3264,   2180,   3482}, 0, {   896,   4403}, { 0, 127,  0, 255}}},
    {{{ -3991,   2180,  -4725}, 0, {   188,  -3600}, { 0, 127,  0, 255}}},
    {{{ -3264,   2180,   3997}, 0, {   896,   4906}, { 0, 127,  0, 255}}},
    {{{ -3991,   2180,  -4725}, 0, { -3908,  -3600}, { 0, 127,  0, 255}}},
    {{{ -3264,   2180,   3482}, 0, { -3200,   4403}, { 0, 127,  0, 255}}},
    {{{  4814,   2180,  -4725}, 0, {  4679,  -3600}, { 0, 127,  0, 255}}},
    {{{ -2619,   2180,   3482}, 0, { -2571,   4403}, { 0, 127,  0, 255}}},
};

Light_t bits_area_2_light_0E000000 = {
    { 127, 127, 127 }, 0, { 127, 127, 127 }, 0, { -1, -1, -1 }, 0
};

Light_t bits_area_2_light_0E000008 = {
    { 255, 255, 255 }, 0, { 255, 255, 255 }, 0, { 73, 73, 73 }, 0
};

const Gfx bits_area_2_dl_0E0012C0[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0xC),
    gsDPPipeSync(),
    gsSPSetGeometryMode(/* flags */ 0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPLoadSync(),
    gsSPLight(/* light */ &bits_area_2_light_0E000000.col, /* idx */ 2),
    gsSPLight(/* light */ &bits_area_2_light_0E000008.col, /* idx */ 1),
    gsDPSetCombineLERP(/* cycle1 */ TEXEL0, 0, SHADE, 0, 0, 0, 0, 1, /* cycle2 */ TEXEL0, 0, SHADE, 0, 0, 0, 0, 1),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ bits_area_2_texture_0E000018_020FB938_seg14),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsDPPipeSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPVertex(/* vertices */ bits_area_2_vertex_0E001020_n11, /* count */ 0xB, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x2, /* v12 */ 0x3, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x4, /* v01 */ 0x5, /* v02 */ 0x6, /* flag0 */ 0x0, /* v10 */ 0x4, /* v11 */ 0x6, /* v12 */ 0x7, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x8, /* v1 */ 0x9, /* v2 */ 0xA, /* flag */ 0x0),
    gsSPVertex(/* vertices */ bits_area_2_vertex_0E0010D0_n11, /* count */ 0xB, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x3, /* v01 */ 0x5, /* v02 */ 0x6, /* flag0 */ 0x0, /* v10 */ 0x7, /* v11 */ 0x8, /* v12 */ 0x9, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x7, /* v1 */ 0x9, /* v2 */ 0xA, /* flag */ 0x0),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ bits_area_2_texture_0E000820_020FC140_seg14),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsDPPipeSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPVertex(/* vertices */ bits_area_2_vertex_0E001180_n13, /* count */ 0xD, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x6, /* v01 */ 0x7, /* v02 */ 0x8, /* flag0 */ 0x0, /* v10 */ 0x6, /* v11 */ 0x9, /* v12 */ 0x7, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0xA, /* v1 */ 0xB, /* v2 */ 0xC, /* flag */ 0x0),
    gsSPVertex(/* vertices */ bits_area_2_vertex_0E001250_n7, /* count */ 0x7, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x5, /* v1 */ 0x4, /* v2 */ 0x6, /* flag */ 0x0),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsSPEndDisplayList(),
};

ALIGNED8 Texture bits_area_2_texture_0E000018_020FB938_seg14 = {
#include "bits/areas/2/bits_area_2_texture_0E000018_020FB938_seg14.inc.c"
};

ALIGNED8 Texture bits_area_2_texture_0E000820_020FC140_seg14 = {
#include "bits/areas/2/bits_area_2_texture_0E000820_020FC140_seg14.inc.c"
};
