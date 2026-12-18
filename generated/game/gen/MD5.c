/* com/adobe/crypto/MD5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3Bytes *MD5_digest;

const As3Class MD5_class = {
	"MD5", NULL, (void *(*)(void))MD5_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

MD5 *MD5_new(void)
{
	MD5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MD5_class;
	MD5_ctor(self);
	return self;
}

void MD5_ctor(MD5 *self)
{
	/* super() */ (void)0;
}

int32_t MD5_ff(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	return MD5_transform(any_fn(NULL, (void *)MD5_f), param1, param2, param3, param4, param5, param6, param7);
	return 0;
}

int32_t MD5_f(int32_t param1, int32_t param2, int32_t param3)
{
	return ((param1 & param2) | ((~param1) & param3));
	return 0;
}

int32_t MD5_g(int32_t param1, int32_t param2, int32_t param3)
{
	return ((param1 & param3) | (param2 & (~param3)));
	return 0;
}

int32_t MD5_h(int32_t param1, int32_t param2, int32_t param3)
{
	return ((param1 ^ param2) ^ param3);
	return 0;
}

int32_t MD5_i(int32_t param1, int32_t param2, int32_t param3)
{
	return (param2 ^ ((param1 | (~param3))));
	return 0;
}

int32_t MD5_transform(Any param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, int32_t param8)
{
	int32_t _loc9_ = 0;
	int32_t _t1;
	_loc9_ = (int32_t)(uint32_t)(((int64_t)((int64_t)(_t1 = param2, ((int64_t)_t1 + (AS3_INT(any_to_num(any_callv(param1, 3, (Any[]){any_num(param3), any_num(param4), any_num(param5)})))))) + param6) + param8));
	return (int32_t)(uint32_t)(((int64_t)(IntUtil_rol(_loc9_, param7)) + param3));
	return 0;
}

int32_t MD5_hh(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	return MD5_transform(any_fn(NULL, (void *)MD5_h), param1, param2, param3, param4, param5, param6, param7);
	return 0;
}

const char *MD5_hash(const char *param1)
{
	As3Bytes *_loc2_ = NULL;
	_loc2_ = As3Bytes_new();
	As3Bytes_writeUTFBytes(_loc2_, param1);
	return MD5_hashBinary(_loc2_);
	return NULL;
}

As3List *MD5_createBlocks(As3Bytes *param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3List *_t1;
	int32_t _t2;
	As3List *_t3;
	int32_t _t4;
	int32_t _t5;
	As3List *_t6;
	int32_t _t7;
	As3List *_t8;
	int32_t _t9;
	int32_t _t10;
	As3List *_t11;
	int32_t _t12;
	int32_t _t13;
	_loc2_ = List_new();
	_loc3_ = AS3_INT(((Number)(AS3_NN(As3Bytes *, param1)->length) * 8));
	_loc4_ = 255;
	_loc5_ = 0;
	while (_loc5_ < _loc3_) {
		_t1 = _loc2_, _t2 = AS3_SAR(_loc5_, 5), _t5 = (AS3_INT(any_to_num((_t3 = _loc2_, _t4 = AS3_SAR(_loc5_, 5), List_get(_t3, _t4)))) | ((int32_t)((uint32_t)((As3Bytes_get(param1, AS3_INT(((Number)_loc5_ / 8))) & _loc4_)) << (AS3_INT(as3_mod(_loc5_, 32)) & 31)))), List_set(_t1, _t2, any_num(_t5));
		_loc5_ += 8;
	}
	_t6 = _loc2_, _t7 = AS3_SAR(_loc3_, 5), _t10 = (AS3_INT(any_to_num((_t8 = _loc2_, _t9 = AS3_SAR(_loc3_, 5), List_get(_t8, _t9)))) | ((int32_t)((uint32_t)128 << (AS3_INT(as3_mod(_loc3_, 32)) & 31)))), List_set(_t6, _t7, any_num(_t10));
	_t11 = _loc2_, _t12 = (int32_t)(uint32_t)(((int64_t)(((int32_t)((uint32_t)(int32_t)(AS3_SHR((int32_t)(uint32_t)(((int64_t)_loc3_ + 64)), 9)) << (4 & 31)))) + 14)), _t13 = _loc3_, List_set(_t11, _t12, any_num(_t13));
	return _loc2_;
	return NULL;
}

const char *MD5_hashBinary(As3Bytes *param1)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3List *_loc10_ = NULL;
	int32_t _loc11_ = 0;
	int32_t _loc12_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	As3List *_t5;
	int32_t _t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	int32_t _t10;
	int32_t _t11;
	As3List *_t12;
	int32_t _t13;
	int32_t _t14;
	int32_t _t15;
	int32_t _t16;
	int32_t _t17;
	int32_t _t18;
	As3List *_t19;
	int32_t _t20;
	int32_t _t21;
	int32_t _t22;
	int32_t _t23;
	int32_t _t24;
	int32_t _t25;
	As3List *_t26;
	int32_t _t27;
	int32_t _t28;
	int32_t _t29;
	int32_t _t30;
	int32_t _t31;
	int32_t _t32;
	As3List *_t33;
	int32_t _t34;
	int32_t _t35;
	int32_t _t36;
	int32_t _t37;
	int32_t _t38;
	int32_t _t39;
	As3List *_t40;
	int32_t _t41;
	int32_t _t42;
	int32_t _t43;
	int32_t _t44;
	int32_t _t45;
	int32_t _t46;
	As3List *_t47;
	int32_t _t48;
	int32_t _t49;
	int32_t _t50;
	int32_t _t51;
	int32_t _t52;
	int32_t _t53;
	As3List *_t54;
	int32_t _t55;
	int32_t _t56;
	int32_t _t57;
	int32_t _t58;
	int32_t _t59;
	int32_t _t60;
	As3List *_t61;
	int32_t _t62;
	int32_t _t63;
	int32_t _t64;
	int32_t _t65;
	int32_t _t66;
	int32_t _t67;
	As3List *_t68;
	int32_t _t69;
	int32_t _t70;
	int32_t _t71;
	int32_t _t72;
	int32_t _t73;
	int32_t _t74;
	As3List *_t75;
	int32_t _t76;
	int32_t _t77;
	int32_t _t78;
	int32_t _t79;
	int32_t _t80;
	int32_t _t81;
	As3List *_t82;
	int32_t _t83;
	int32_t _t84;
	int32_t _t85;
	int32_t _t86;
	int32_t _t87;
	int32_t _t88;
	As3List *_t89;
	int32_t _t90;
	int32_t _t91;
	int32_t _t92;
	int32_t _t93;
	int32_t _t94;
	int32_t _t95;
	As3List *_t96;
	int32_t _t97;
	int32_t _t98;
	int32_t _t99;
	int32_t _t100;
	int32_t _t101;
	int32_t _t102;
	As3List *_t103;
	int32_t _t104;
	int32_t _t105;
	int32_t _t106;
	int32_t _t107;
	int32_t _t108;
	int32_t _t109;
	As3List *_t110;
	int32_t _t111;
	int32_t _t112;
	int32_t _t113;
	int32_t _t114;
	int32_t _t115;
	int32_t _t116;
	As3List *_t117;
	int32_t _t118;
	int32_t _t119;
	int32_t _t120;
	int32_t _t121;
	int32_t _t122;
	int32_t _t123;
	As3List *_t124;
	int32_t _t125;
	int32_t _t126;
	int32_t _t127;
	int32_t _t128;
	int32_t _t129;
	int32_t _t130;
	As3List *_t131;
	int32_t _t132;
	int32_t _t133;
	int32_t _t134;
	int32_t _t135;
	int32_t _t136;
	int32_t _t137;
	As3List *_t138;
	int32_t _t139;
	int32_t _t140;
	int32_t _t141;
	int32_t _t142;
	int32_t _t143;
	int32_t _t144;
	As3List *_t145;
	int32_t _t146;
	int32_t _t147;
	int32_t _t148;
	int32_t _t149;
	int32_t _t150;
	int32_t _t151;
	As3List *_t152;
	int32_t _t153;
	int32_t _t154;
	int32_t _t155;
	int32_t _t156;
	int32_t _t157;
	int32_t _t158;
	As3List *_t159;
	int32_t _t160;
	int32_t _t161;
	int32_t _t162;
	int32_t _t163;
	int32_t _t164;
	int32_t _t165;
	As3List *_t166;
	int32_t _t167;
	int32_t _t168;
	int32_t _t169;
	int32_t _t170;
	int32_t _t171;
	int32_t _t172;
	As3List *_t173;
	int32_t _t174;
	int32_t _t175;
	int32_t _t176;
	int32_t _t177;
	int32_t _t178;
	int32_t _t179;
	As3List *_t180;
	int32_t _t181;
	int32_t _t182;
	int32_t _t183;
	int32_t _t184;
	int32_t _t185;
	int32_t _t186;
	As3List *_t187;
	int32_t _t188;
	int32_t _t189;
	int32_t _t190;
	int32_t _t191;
	int32_t _t192;
	int32_t _t193;
	As3List *_t194;
	int32_t _t195;
	int32_t _t196;
	int32_t _t197;
	int32_t _t198;
	int32_t _t199;
	int32_t _t200;
	As3List *_t201;
	int32_t _t202;
	int32_t _t203;
	int32_t _t204;
	int32_t _t205;
	int32_t _t206;
	int32_t _t207;
	As3List *_t208;
	int32_t _t209;
	int32_t _t210;
	int32_t _t211;
	int32_t _t212;
	int32_t _t213;
	int32_t _t214;
	As3List *_t215;
	int32_t _t216;
	int32_t _t217;
	int32_t _t218;
	int32_t _t219;
	int32_t _t220;
	int32_t _t221;
	As3List *_t222;
	int32_t _t223;
	int32_t _t224;
	int32_t _t225;
	int32_t _t226;
	int32_t _t227;
	int32_t _t228;
	As3List *_t229;
	int32_t _t230;
	int32_t _t231;
	int32_t _t232;
	int32_t _t233;
	int32_t _t234;
	int32_t _t235;
	As3List *_t236;
	int32_t _t237;
	int32_t _t238;
	int32_t _t239;
	int32_t _t240;
	int32_t _t241;
	int32_t _t242;
	As3List *_t243;
	int32_t _t244;
	int32_t _t245;
	int32_t _t246;
	int32_t _t247;
	int32_t _t248;
	int32_t _t249;
	As3List *_t250;
	int32_t _t251;
	int32_t _t252;
	int32_t _t253;
	int32_t _t254;
	int32_t _t255;
	int32_t _t256;
	As3List *_t257;
	int32_t _t258;
	int32_t _t259;
	int32_t _t260;
	int32_t _t261;
	int32_t _t262;
	int32_t _t263;
	As3List *_t264;
	int32_t _t265;
	int32_t _t266;
	int32_t _t267;
	int32_t _t268;
	int32_t _t269;
	int32_t _t270;
	As3List *_t271;
	int32_t _t272;
	int32_t _t273;
	int32_t _t274;
	int32_t _t275;
	int32_t _t276;
	int32_t _t277;
	As3List *_t278;
	int32_t _t279;
	int32_t _t280;
	int32_t _t281;
	int32_t _t282;
	int32_t _t283;
	int32_t _t284;
	As3List *_t285;
	int32_t _t286;
	int32_t _t287;
	int32_t _t288;
	int32_t _t289;
	int32_t _t290;
	int32_t _t291;
	As3List *_t292;
	int32_t _t293;
	int32_t _t294;
	int32_t _t295;
	int32_t _t296;
	int32_t _t297;
	int32_t _t298;
	As3List *_t299;
	int32_t _t300;
	int32_t _t301;
	int32_t _t302;
	int32_t _t303;
	int32_t _t304;
	int32_t _t305;
	As3List *_t306;
	int32_t _t307;
	int32_t _t308;
	int32_t _t309;
	int32_t _t310;
	int32_t _t311;
	int32_t _t312;
	As3List *_t313;
	int32_t _t314;
	int32_t _t315;
	int32_t _t316;
	int32_t _t317;
	int32_t _t318;
	int32_t _t319;
	As3List *_t320;
	int32_t _t321;
	int32_t _t322;
	int32_t _t323;
	int32_t _t324;
	int32_t _t325;
	int32_t _t326;
	As3List *_t327;
	int32_t _t328;
	int32_t _t329;
	int32_t _t330;
	int32_t _t331;
	int32_t _t332;
	int32_t _t333;
	As3List *_t334;
	int32_t _t335;
	int32_t _t336;
	int32_t _t337;
	int32_t _t338;
	int32_t _t339;
	int32_t _t340;
	As3List *_t341;
	int32_t _t342;
	int32_t _t343;
	int32_t _t344;
	int32_t _t345;
	int32_t _t346;
	int32_t _t347;
	As3List *_t348;
	int32_t _t349;
	int32_t _t350;
	int32_t _t351;
	int32_t _t352;
	int32_t _t353;
	int32_t _t354;
	As3List *_t355;
	int32_t _t356;
	int32_t _t357;
	int32_t _t358;
	int32_t _t359;
	int32_t _t360;
	int32_t _t361;
	As3List *_t362;
	int32_t _t363;
	int32_t _t364;
	int32_t _t365;
	int32_t _t366;
	int32_t _t367;
	int32_t _t368;
	As3List *_t369;
	int32_t _t370;
	int32_t _t371;
	int32_t _t372;
	int32_t _t373;
	int32_t _t374;
	int32_t _t375;
	As3List *_t376;
	int32_t _t377;
	int32_t _t378;
	int32_t _t379;
	int32_t _t380;
	int32_t _t381;
	int32_t _t382;
	As3List *_t383;
	int32_t _t384;
	int32_t _t385;
	int32_t _t386;
	int32_t _t387;
	int32_t _t388;
	int32_t _t389;
	As3List *_t390;
	int32_t _t391;
	int32_t _t392;
	int32_t _t393;
	int32_t _t394;
	int32_t _t395;
	int32_t _t396;
	As3List *_t397;
	int32_t _t398;
	int32_t _t399;
	int32_t _t400;
	int32_t _t401;
	int32_t _t402;
	int32_t _t403;
	As3List *_t404;
	int32_t _t405;
	int32_t _t406;
	int32_t _t407;
	int32_t _t408;
	int32_t _t409;
	int32_t _t410;
	As3List *_t411;
	int32_t _t412;
	int32_t _t413;
	int32_t _t414;
	int32_t _t415;
	int32_t _t416;
	int32_t _t417;
	As3List *_t418;
	int32_t _t419;
	int32_t _t420;
	int32_t _t421;
	int32_t _t422;
	int32_t _t423;
	int32_t _t424;
	As3List *_t425;
	int32_t _t426;
	int32_t _t427;
	int32_t _t428;
	int32_t _t429;
	int32_t _t430;
	int32_t _t431;
	As3List *_t432;
	int32_t _t433;
	int32_t _t434;
	int32_t _t435;
	int32_t _t436;
	int32_t _t437;
	int32_t _t438;
	As3List *_t439;
	int32_t _t440;
	int32_t _t441;
	int32_t _t442;
	int32_t _t443;
	int32_t _t444;
	int32_t _t445;
	As3List *_t446;
	int32_t _t447;
	int32_t _t448;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc2_ = 1732584193;
	_loc3_ = (-271733879);
	_loc4_ = (-1732584194);
	_loc5_ = 271733878;
	_loc10_ = MD5_createBlocks(param1);
	_loc11_ = (int32_t)(List_length(AS3_NN(As3List *, _loc10_)));
	_loc12_ = 0;
	while (_loc12_ < _loc11_) {
		_loc6_ = _loc2_;
		_loc7_ = _loc3_;
		_loc8_ = _loc4_;
		_loc9_ = _loc5_;
		_loc2_ = (_t1 = _loc2_, _t2 = _loc3_, _t3 = _loc4_, _t4 = _loc5_, _t7 = AS3_INT(any_to_num((_t5 = _loc10_, _t6 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 0)), List_get(_t5, _t6)))), MD5_ff(_t1, _t2, _t3, _t4, _t7, 7, (-680876936)));
		_loc5_ = (_t8 = _loc5_, _t9 = _loc2_, _t10 = _loc3_, _t11 = _loc4_, _t14 = AS3_INT(any_to_num((_t12 = _loc10_, _t13 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 1)), List_get(_t12, _t13)))), MD5_ff(_t8, _t9, _t10, _t11, _t14, 12, (-389564586)));
		_loc4_ = (_t15 = _loc4_, _t16 = _loc5_, _t17 = _loc2_, _t18 = _loc3_, _t21 = AS3_INT(any_to_num((_t19 = _loc10_, _t20 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 2)), List_get(_t19, _t20)))), MD5_ff(_t15, _t16, _t17, _t18, _t21, 17, 606105819));
		_loc3_ = (_t22 = _loc3_, _t23 = _loc4_, _t24 = _loc5_, _t25 = _loc2_, _t28 = AS3_INT(any_to_num((_t26 = _loc10_, _t27 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 3)), List_get(_t26, _t27)))), MD5_ff(_t22, _t23, _t24, _t25, _t28, 22, (-1044525330)));
		_loc2_ = (_t29 = _loc2_, _t30 = _loc3_, _t31 = _loc4_, _t32 = _loc5_, _t35 = AS3_INT(any_to_num((_t33 = _loc10_, _t34 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 4)), List_get(_t33, _t34)))), MD5_ff(_t29, _t30, _t31, _t32, _t35, 7, (-176418897)));
		_loc5_ = (_t36 = _loc5_, _t37 = _loc2_, _t38 = _loc3_, _t39 = _loc4_, _t42 = AS3_INT(any_to_num((_t40 = _loc10_, _t41 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 5)), List_get(_t40, _t41)))), MD5_ff(_t36, _t37, _t38, _t39, _t42, 12, 1200080426));
		_loc4_ = (_t43 = _loc4_, _t44 = _loc5_, _t45 = _loc2_, _t46 = _loc3_, _t49 = AS3_INT(any_to_num((_t47 = _loc10_, _t48 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 6)), List_get(_t47, _t48)))), MD5_ff(_t43, _t44, _t45, _t46, _t49, 17, (-1473231341)));
		_loc3_ = (_t50 = _loc3_, _t51 = _loc4_, _t52 = _loc5_, _t53 = _loc2_, _t56 = AS3_INT(any_to_num((_t54 = _loc10_, _t55 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 7)), List_get(_t54, _t55)))), MD5_ff(_t50, _t51, _t52, _t53, _t56, 22, (-45705983)));
		_loc2_ = (_t57 = _loc2_, _t58 = _loc3_, _t59 = _loc4_, _t60 = _loc5_, _t63 = AS3_INT(any_to_num((_t61 = _loc10_, _t62 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 8)), List_get(_t61, _t62)))), MD5_ff(_t57, _t58, _t59, _t60, _t63, 7, 1770035416));
		_loc5_ = (_t64 = _loc5_, _t65 = _loc2_, _t66 = _loc3_, _t67 = _loc4_, _t70 = AS3_INT(any_to_num((_t68 = _loc10_, _t69 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 9)), List_get(_t68, _t69)))), MD5_ff(_t64, _t65, _t66, _t67, _t70, 12, (-1958414417)));
		_loc4_ = (_t71 = _loc4_, _t72 = _loc5_, _t73 = _loc2_, _t74 = _loc3_, _t77 = AS3_INT(any_to_num((_t75 = _loc10_, _t76 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 10)), List_get(_t75, _t76)))), MD5_ff(_t71, _t72, _t73, _t74, _t77, 17, (-42063)));
		_loc3_ = (_t78 = _loc3_, _t79 = _loc4_, _t80 = _loc5_, _t81 = _loc2_, _t84 = AS3_INT(any_to_num((_t82 = _loc10_, _t83 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 11)), List_get(_t82, _t83)))), MD5_ff(_t78, _t79, _t80, _t81, _t84, 22, (-1990404162)));
		_loc2_ = (_t85 = _loc2_, _t86 = _loc3_, _t87 = _loc4_, _t88 = _loc5_, _t91 = AS3_INT(any_to_num((_t89 = _loc10_, _t90 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 12)), List_get(_t89, _t90)))), MD5_ff(_t85, _t86, _t87, _t88, _t91, 7, 1804603682));
		_loc5_ = (_t92 = _loc5_, _t93 = _loc2_, _t94 = _loc3_, _t95 = _loc4_, _t98 = AS3_INT(any_to_num((_t96 = _loc10_, _t97 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 13)), List_get(_t96, _t97)))), MD5_ff(_t92, _t93, _t94, _t95, _t98, 12, (-40341101)));
		_loc4_ = (_t99 = _loc4_, _t100 = _loc5_, _t101 = _loc2_, _t102 = _loc3_, _t105 = AS3_INT(any_to_num((_t103 = _loc10_, _t104 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 14)), List_get(_t103, _t104)))), MD5_ff(_t99, _t100, _t101, _t102, _t105, 17, (-1502002290)));
		_loc3_ = (_t106 = _loc3_, _t107 = _loc4_, _t108 = _loc5_, _t109 = _loc2_, _t112 = AS3_INT(any_to_num((_t110 = _loc10_, _t111 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 15)), List_get(_t110, _t111)))), MD5_ff(_t106, _t107, _t108, _t109, _t112, 22, 1236535329));
		_loc2_ = (_t113 = _loc2_, _t114 = _loc3_, _t115 = _loc4_, _t116 = _loc5_, _t119 = AS3_INT(any_to_num((_t117 = _loc10_, _t118 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 1)), List_get(_t117, _t118)))), MD5_gg(_t113, _t114, _t115, _t116, _t119, 5, (-165796510)));
		_loc5_ = (_t120 = _loc5_, _t121 = _loc2_, _t122 = _loc3_, _t123 = _loc4_, _t126 = AS3_INT(any_to_num((_t124 = _loc10_, _t125 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 6)), List_get(_t124, _t125)))), MD5_gg(_t120, _t121, _t122, _t123, _t126, 9, (-1069501632)));
		_loc4_ = (_t127 = _loc4_, _t128 = _loc5_, _t129 = _loc2_, _t130 = _loc3_, _t133 = AS3_INT(any_to_num((_t131 = _loc10_, _t132 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 11)), List_get(_t131, _t132)))), MD5_gg(_t127, _t128, _t129, _t130, _t133, 14, 643717713));
		_loc3_ = (_t134 = _loc3_, _t135 = _loc4_, _t136 = _loc5_, _t137 = _loc2_, _t140 = AS3_INT(any_to_num((_t138 = _loc10_, _t139 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 0)), List_get(_t138, _t139)))), MD5_gg(_t134, _t135, _t136, _t137, _t140, 20, (-373897302)));
		_loc2_ = (_t141 = _loc2_, _t142 = _loc3_, _t143 = _loc4_, _t144 = _loc5_, _t147 = AS3_INT(any_to_num((_t145 = _loc10_, _t146 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 5)), List_get(_t145, _t146)))), MD5_gg(_t141, _t142, _t143, _t144, _t147, 5, (-701558691)));
		_loc5_ = (_t148 = _loc5_, _t149 = _loc2_, _t150 = _loc3_, _t151 = _loc4_, _t154 = AS3_INT(any_to_num((_t152 = _loc10_, _t153 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 10)), List_get(_t152, _t153)))), MD5_gg(_t148, _t149, _t150, _t151, _t154, 9, 38016083));
		_loc4_ = (_t155 = _loc4_, _t156 = _loc5_, _t157 = _loc2_, _t158 = _loc3_, _t161 = AS3_INT(any_to_num((_t159 = _loc10_, _t160 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 15)), List_get(_t159, _t160)))), MD5_gg(_t155, _t156, _t157, _t158, _t161, 14, (-660478335)));
		_loc3_ = (_t162 = _loc3_, _t163 = _loc4_, _t164 = _loc5_, _t165 = _loc2_, _t168 = AS3_INT(any_to_num((_t166 = _loc10_, _t167 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 4)), List_get(_t166, _t167)))), MD5_gg(_t162, _t163, _t164, _t165, _t168, 20, (-405537848)));
		_loc2_ = (_t169 = _loc2_, _t170 = _loc3_, _t171 = _loc4_, _t172 = _loc5_, _t175 = AS3_INT(any_to_num((_t173 = _loc10_, _t174 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 9)), List_get(_t173, _t174)))), MD5_gg(_t169, _t170, _t171, _t172, _t175, 5, 568446438));
		_loc5_ = (_t176 = _loc5_, _t177 = _loc2_, _t178 = _loc3_, _t179 = _loc4_, _t182 = AS3_INT(any_to_num((_t180 = _loc10_, _t181 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 14)), List_get(_t180, _t181)))), MD5_gg(_t176, _t177, _t178, _t179, _t182, 9, (-1019803690)));
		_loc4_ = (_t183 = _loc4_, _t184 = _loc5_, _t185 = _loc2_, _t186 = _loc3_, _t189 = AS3_INT(any_to_num((_t187 = _loc10_, _t188 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 3)), List_get(_t187, _t188)))), MD5_gg(_t183, _t184, _t185, _t186, _t189, 14, (-187363961)));
		_loc3_ = (_t190 = _loc3_, _t191 = _loc4_, _t192 = _loc5_, _t193 = _loc2_, _t196 = AS3_INT(any_to_num((_t194 = _loc10_, _t195 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 8)), List_get(_t194, _t195)))), MD5_gg(_t190, _t191, _t192, _t193, _t196, 20, 1163531501));
		_loc2_ = (_t197 = _loc2_, _t198 = _loc3_, _t199 = _loc4_, _t200 = _loc5_, _t203 = AS3_INT(any_to_num((_t201 = _loc10_, _t202 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 13)), List_get(_t201, _t202)))), MD5_gg(_t197, _t198, _t199, _t200, _t203, 5, (-1444681467)));
		_loc5_ = (_t204 = _loc5_, _t205 = _loc2_, _t206 = _loc3_, _t207 = _loc4_, _t210 = AS3_INT(any_to_num((_t208 = _loc10_, _t209 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 2)), List_get(_t208, _t209)))), MD5_gg(_t204, _t205, _t206, _t207, _t210, 9, (-51403784)));
		_loc4_ = (_t211 = _loc4_, _t212 = _loc5_, _t213 = _loc2_, _t214 = _loc3_, _t217 = AS3_INT(any_to_num((_t215 = _loc10_, _t216 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 7)), List_get(_t215, _t216)))), MD5_gg(_t211, _t212, _t213, _t214, _t217, 14, 1735328473));
		_loc3_ = (_t218 = _loc3_, _t219 = _loc4_, _t220 = _loc5_, _t221 = _loc2_, _t224 = AS3_INT(any_to_num((_t222 = _loc10_, _t223 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 12)), List_get(_t222, _t223)))), MD5_gg(_t218, _t219, _t220, _t221, _t224, 20, (-1926607734)));
		_loc2_ = (_t225 = _loc2_, _t226 = _loc3_, _t227 = _loc4_, _t228 = _loc5_, _t231 = AS3_INT(any_to_num((_t229 = _loc10_, _t230 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 5)), List_get(_t229, _t230)))), MD5_hh(_t225, _t226, _t227, _t228, _t231, 4, (-378558)));
		_loc5_ = (_t232 = _loc5_, _t233 = _loc2_, _t234 = _loc3_, _t235 = _loc4_, _t238 = AS3_INT(any_to_num((_t236 = _loc10_, _t237 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 8)), List_get(_t236, _t237)))), MD5_hh(_t232, _t233, _t234, _t235, _t238, 11, (-2022574463)));
		_loc4_ = (_t239 = _loc4_, _t240 = _loc5_, _t241 = _loc2_, _t242 = _loc3_, _t245 = AS3_INT(any_to_num((_t243 = _loc10_, _t244 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 11)), List_get(_t243, _t244)))), MD5_hh(_t239, _t240, _t241, _t242, _t245, 16, 1839030562));
		_loc3_ = (_t246 = _loc3_, _t247 = _loc4_, _t248 = _loc5_, _t249 = _loc2_, _t252 = AS3_INT(any_to_num((_t250 = _loc10_, _t251 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 14)), List_get(_t250, _t251)))), MD5_hh(_t246, _t247, _t248, _t249, _t252, 23, (-35309556)));
		_loc2_ = (_t253 = _loc2_, _t254 = _loc3_, _t255 = _loc4_, _t256 = _loc5_, _t259 = AS3_INT(any_to_num((_t257 = _loc10_, _t258 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 1)), List_get(_t257, _t258)))), MD5_hh(_t253, _t254, _t255, _t256, _t259, 4, (-1530992060)));
		_loc5_ = (_t260 = _loc5_, _t261 = _loc2_, _t262 = _loc3_, _t263 = _loc4_, _t266 = AS3_INT(any_to_num((_t264 = _loc10_, _t265 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 4)), List_get(_t264, _t265)))), MD5_hh(_t260, _t261, _t262, _t263, _t266, 11, 1272893353));
		_loc4_ = (_t267 = _loc4_, _t268 = _loc5_, _t269 = _loc2_, _t270 = _loc3_, _t273 = AS3_INT(any_to_num((_t271 = _loc10_, _t272 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 7)), List_get(_t271, _t272)))), MD5_hh(_t267, _t268, _t269, _t270, _t273, 16, (-155497632)));
		_loc3_ = (_t274 = _loc3_, _t275 = _loc4_, _t276 = _loc5_, _t277 = _loc2_, _t280 = AS3_INT(any_to_num((_t278 = _loc10_, _t279 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 10)), List_get(_t278, _t279)))), MD5_hh(_t274, _t275, _t276, _t277, _t280, 23, (-1094730640)));
		_loc2_ = (_t281 = _loc2_, _t282 = _loc3_, _t283 = _loc4_, _t284 = _loc5_, _t287 = AS3_INT(any_to_num((_t285 = _loc10_, _t286 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 13)), List_get(_t285, _t286)))), MD5_hh(_t281, _t282, _t283, _t284, _t287, 4, 681279174));
		_loc5_ = (_t288 = _loc5_, _t289 = _loc2_, _t290 = _loc3_, _t291 = _loc4_, _t294 = AS3_INT(any_to_num((_t292 = _loc10_, _t293 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 0)), List_get(_t292, _t293)))), MD5_hh(_t288, _t289, _t290, _t291, _t294, 11, (-358537222)));
		_loc4_ = (_t295 = _loc4_, _t296 = _loc5_, _t297 = _loc2_, _t298 = _loc3_, _t301 = AS3_INT(any_to_num((_t299 = _loc10_, _t300 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 3)), List_get(_t299, _t300)))), MD5_hh(_t295, _t296, _t297, _t298, _t301, 16, (-722521979)));
		_loc3_ = (_t302 = _loc3_, _t303 = _loc4_, _t304 = _loc5_, _t305 = _loc2_, _t308 = AS3_INT(any_to_num((_t306 = _loc10_, _t307 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 6)), List_get(_t306, _t307)))), MD5_hh(_t302, _t303, _t304, _t305, _t308, 23, 76029189));
		_loc2_ = (_t309 = _loc2_, _t310 = _loc3_, _t311 = _loc4_, _t312 = _loc5_, _t315 = AS3_INT(any_to_num((_t313 = _loc10_, _t314 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 9)), List_get(_t313, _t314)))), MD5_hh(_t309, _t310, _t311, _t312, _t315, 4, (-640364487)));
		_loc5_ = (_t316 = _loc5_, _t317 = _loc2_, _t318 = _loc3_, _t319 = _loc4_, _t322 = AS3_INT(any_to_num((_t320 = _loc10_, _t321 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 12)), List_get(_t320, _t321)))), MD5_hh(_t316, _t317, _t318, _t319, _t322, 11, (-421815835)));
		_loc4_ = (_t323 = _loc4_, _t324 = _loc5_, _t325 = _loc2_, _t326 = _loc3_, _t329 = AS3_INT(any_to_num((_t327 = _loc10_, _t328 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 15)), List_get(_t327, _t328)))), MD5_hh(_t323, _t324, _t325, _t326, _t329, 16, 530742520));
		_loc3_ = (_t330 = _loc3_, _t331 = _loc4_, _t332 = _loc5_, _t333 = _loc2_, _t336 = AS3_INT(any_to_num((_t334 = _loc10_, _t335 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 2)), List_get(_t334, _t335)))), MD5_hh(_t330, _t331, _t332, _t333, _t336, 23, (-995338651)));
		_loc2_ = (_t337 = _loc2_, _t338 = _loc3_, _t339 = _loc4_, _t340 = _loc5_, _t343 = AS3_INT(any_to_num((_t341 = _loc10_, _t342 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 0)), List_get(_t341, _t342)))), MD5_ii(_t337, _t338, _t339, _t340, _t343, 6, (-198630844)));
		_loc5_ = (_t344 = _loc5_, _t345 = _loc2_, _t346 = _loc3_, _t347 = _loc4_, _t350 = AS3_INT(any_to_num((_t348 = _loc10_, _t349 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 7)), List_get(_t348, _t349)))), MD5_ii(_t344, _t345, _t346, _t347, _t350, 10, 1126891415));
		_loc4_ = (_t351 = _loc4_, _t352 = _loc5_, _t353 = _loc2_, _t354 = _loc3_, _t357 = AS3_INT(any_to_num((_t355 = _loc10_, _t356 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 14)), List_get(_t355, _t356)))), MD5_ii(_t351, _t352, _t353, _t354, _t357, 15, (-1416354905)));
		_loc3_ = (_t358 = _loc3_, _t359 = _loc4_, _t360 = _loc5_, _t361 = _loc2_, _t364 = AS3_INT(any_to_num((_t362 = _loc10_, _t363 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 5)), List_get(_t362, _t363)))), MD5_ii(_t358, _t359, _t360, _t361, _t364, 21, (-57434055)));
		_loc2_ = (_t365 = _loc2_, _t366 = _loc3_, _t367 = _loc4_, _t368 = _loc5_, _t371 = AS3_INT(any_to_num((_t369 = _loc10_, _t370 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 12)), List_get(_t369, _t370)))), MD5_ii(_t365, _t366, _t367, _t368, _t371, 6, 1700485571));
		_loc5_ = (_t372 = _loc5_, _t373 = _loc2_, _t374 = _loc3_, _t375 = _loc4_, _t378 = AS3_INT(any_to_num((_t376 = _loc10_, _t377 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 3)), List_get(_t376, _t377)))), MD5_ii(_t372, _t373, _t374, _t375, _t378, 10, (-1894986606)));
		_loc4_ = (_t379 = _loc4_, _t380 = _loc5_, _t381 = _loc2_, _t382 = _loc3_, _t385 = AS3_INT(any_to_num((_t383 = _loc10_, _t384 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 10)), List_get(_t383, _t384)))), MD5_ii(_t379, _t380, _t381, _t382, _t385, 15, (-1051523)));
		_loc3_ = (_t386 = _loc3_, _t387 = _loc4_, _t388 = _loc5_, _t389 = _loc2_, _t392 = AS3_INT(any_to_num((_t390 = _loc10_, _t391 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 1)), List_get(_t390, _t391)))), MD5_ii(_t386, _t387, _t388, _t389, _t392, 21, (-2054922799)));
		_loc2_ = (_t393 = _loc2_, _t394 = _loc3_, _t395 = _loc4_, _t396 = _loc5_, _t399 = AS3_INT(any_to_num((_t397 = _loc10_, _t398 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 8)), List_get(_t397, _t398)))), MD5_ii(_t393, _t394, _t395, _t396, _t399, 6, 1873313359));
		_loc5_ = (_t400 = _loc5_, _t401 = _loc2_, _t402 = _loc3_, _t403 = _loc4_, _t406 = AS3_INT(any_to_num((_t404 = _loc10_, _t405 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 15)), List_get(_t404, _t405)))), MD5_ii(_t400, _t401, _t402, _t403, _t406, 10, (-30611744)));
		_loc4_ = (_t407 = _loc4_, _t408 = _loc5_, _t409 = _loc2_, _t410 = _loc3_, _t413 = AS3_INT(any_to_num((_t411 = _loc10_, _t412 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 6)), List_get(_t411, _t412)))), MD5_ii(_t407, _t408, _t409, _t410, _t413, 15, (-1560198380)));
		_loc3_ = (_t414 = _loc3_, _t415 = _loc4_, _t416 = _loc5_, _t417 = _loc2_, _t420 = AS3_INT(any_to_num((_t418 = _loc10_, _t419 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 13)), List_get(_t418, _t419)))), MD5_ii(_t414, _t415, _t416, _t417, _t420, 21, 1309151649));
		_loc2_ = (_t421 = _loc2_, _t422 = _loc3_, _t423 = _loc4_, _t424 = _loc5_, _t427 = AS3_INT(any_to_num((_t425 = _loc10_, _t426 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 4)), List_get(_t425, _t426)))), MD5_ii(_t421, _t422, _t423, _t424, _t427, 6, (-145523070)));
		_loc5_ = (_t428 = _loc5_, _t429 = _loc2_, _t430 = _loc3_, _t431 = _loc4_, _t434 = AS3_INT(any_to_num((_t432 = _loc10_, _t433 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 11)), List_get(_t432, _t433)))), MD5_ii(_t428, _t429, _t430, _t431, _t434, 10, (-1120210379)));
		_loc4_ = (_t435 = _loc4_, _t436 = _loc5_, _t437 = _loc2_, _t438 = _loc3_, _t441 = AS3_INT(any_to_num((_t439 = _loc10_, _t440 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 2)), List_get(_t439, _t440)))), MD5_ii(_t435, _t436, _t437, _t438, _t441, 15, 718787259));
		_loc3_ = (_t442 = _loc3_, _t443 = _loc4_, _t444 = _loc5_, _t445 = _loc2_, _t448 = AS3_INT(any_to_num((_t446 = _loc10_, _t447 = (int32_t)(uint32_t)(((int64_t)_loc12_ + 9)), List_get(_t446, _t447)))), MD5_ii(_t442, _t443, _t444, _t445, _t448, 21, (-343485551)));
		_loc2_ += _loc6_;
		_loc3_ += _loc7_;
		_loc4_ += _loc8_;
		_loc5_ += _loc9_;
		_loc12_ += 16;
	}
	MD5_digest = As3Bytes_new();
	As3Bytes_writeInt(MD5_digest, _loc2_);
	As3Bytes_writeInt(MD5_digest, _loc3_);
	As3Bytes_writeInt(MD5_digest, _loc4_);
	As3Bytes_writeInt(MD5_digest, _loc5_);
	AS3_NN(As3Bytes *, MD5_digest)->position = 0;
	return AS3_CAT(IntUtil_toHex(_loc2_, false), IntUtil_toHex(_loc3_, false), IntUtil_toHex(_loc4_, false), IntUtil_toHex(_loc5_, false));
	return NULL;
}

int32_t MD5_gg(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	return MD5_transform(any_fn(NULL, (void *)MD5_g), param1, param2, param3, param4, param5, param6, param7);
	return 0;
}

int32_t MD5_ii(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	return MD5_transform(any_fn(NULL, (void *)MD5_i), param1, param2, param3, param4, param5, param6, param7);
	return 0;
}

const char *MD5_hashBytes(As3Bytes *param1)
{
	return MD5_hashBinary(param1);
	return NULL;
}

void MD5_static_init(void)
{
}
