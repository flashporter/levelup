/* com/adobe/serialization/json/JSONEncoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef JSONEncoder_gcRefs[] = {
	{(uint16_t)offsetof(JSONEncoder, jsonString), 0},
};
const As3Class JSONEncoder_class = {
	"JSONEncoder", NULL, NULL,
	.gcRefs = JSONEncoder_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.adobe.serialization.json::JSONEncoder",
};

JSONEncoder *JSONEncoder_new(Any param1)
{
	JSONEncoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONEncoder_class;
	JSONEncoder_ctor(self, param1);
	return self;
}

void JSONEncoder_ctor(JSONEncoder *self, Any param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->jsonString, JSONEncoder_convertToString((JSONEncoder *)self, param1));
}

const char *JSONEncoder_escapeString(JSONEncoder *self, const char *param1)
{
	const char *_loc3_ = NULL;
	const char *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	const char *_loc2_ = NULL;
	Number _loc4_ = NAN;
	int32_t _loc5_ = 0;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc2_ = "";
	_loc4_ = as3_strlen(AS3_NN(const char *, param1));
	_loc5_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (_loc5_ < _loc4_) {
			_loc3_ = Text_atNN(&_tx1, _loc5_);
			_t2 = _loc3_;
			_s1 = as3_streq(_t2, "\"") ? 0 : as3_streq(_t2, "\\") ? 1 : as3_streq(_t2, "\010") ? 2 : as3_streq(_t2, "\014") ? 3 : as3_streq(_t2, "\n") ? 4 : as3_streq(_t2, "\r") ? 5 : as3_streq(_t2, "\t") ? 6 : 7;
			switch (_s1) {
			case 0:
				_loc2_ = AS3_CAT(_loc2_, "\\\"");
				break;
			case 1:
				_loc2_ = AS3_CAT(_loc2_, "\\\\");
				break;
			case 2:
				_loc2_ = AS3_CAT(_loc2_, "\\b");
				break;
			case 3:
				_loc2_ = AS3_CAT(_loc2_, "\\f");
				break;
			case 4:
				_loc2_ = AS3_CAT(_loc2_, "\\n");
				break;
			case 5:
				_loc2_ = AS3_CAT(_loc2_, "\\r");
				break;
			case 6:
				_loc2_ = AS3_CAT(_loc2_, "\\t");
				break;
			case 7:
				if (as3_str_compare(_loc3_, " ") < 0) {
					_loc6_ = as3_num_toString(as3_str_charCodeAt(AS3_NN(const char *, _loc3_), 0), 16);
					_loc7_ = ((as3_strlen(AS3_NN(const char *, _loc6_)) == 2) ? "00" : "000");
					_loc2_ = AS3_CAT(_loc2_, AS3_CAT("\\u", _loc7_, _loc6_));
				} else {
					_loc2_ = AS3_CAT(_loc2_, _loc3_);
				}
				;
			}
			_loc5_++;
		}
	}
	return AS3_CAT("\"", _loc2_, "\"");
	return NULL;
}

const char *JSONEncoder_arrayToString(JSONEncoder *self, As3List *param1)
{
	const char *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = "";
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, param1)))) {
		if (as3_strlen(AS3_NN(const char *, _loc2_)) > 0) {
			_loc2_ = AS3_CAT(_loc2_, ",");
		}
		_loc2_ = AS3_CAT(_loc2_, JSONEncoder_convertToString((JSONEncoder *)self, List_get(param1, _loc3_)));
		_loc3_++;
	}
	return AS3_CAT("[", _loc2_, "]");
	return NULL;
}

const char *JSONEncoder_getString(JSONEncoder *self)
{
	AS3_SELF(self);
	return self->jsonString;
	return NULL;
}

const char *JSONEncoder_objectToString(JSONEncoder *self, Any param1)
{
	Any value = ANY_NULL;
	const char *key = NULL;
	As3Xml *v = NULL;
	Any o = ANY_NULL;
	const char *s = NULL;
	As3Xml *classInfo = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	As3List *_t2;
	uint32_t _t3;
	As3Xml *_t4;
	As3List *_t5;
	uint32_t _i6;
	As3List *_l6;
	AS3_SELF(self);
	value = any_obj(NULL);
	key = NULL;
	v = NULL;
	o = param1;
	s = "";
	classInfo = as3_describeType(o);
	if (as3_streq(as3_str_toString(AS3_NN(const char *, Xml_attr(classInfo, "name"))), "Object")) {
		for (_o1 = o, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			key = any_coerce_str(List_get(_l1, _i1));
			value = dyn_index_in(&JSONEncoder_class, o, any_str(key));
			if (!(as3_is(any_to_inst(value), &As3Closure_class))) {
				if (as3_strlen(AS3_NN(const char *, s)) > 0) {
					s = AS3_CAT(s, ",");
				}
				s = AS3_CAT(s, AS3_CAT(JSONEncoder_escapeString((JSONEncoder *)self, key), ":", JSONEncoder_convertToString((JSONEncoder *)self, value)));
			}
		}
	} else {
		_t2 = Xml_descendants(classInfo, "*");
		_t5 = List_new();
		for (_t3 = 0; _t2 != NULL && _t3 < _t2->length; _t3++) {
			_t4 = (As3Xml *)any_to_obj(List_get(_t2, (int32_t)_t3));
			if (_t4 != NULL && (as3_streq(Xml_name(_t4), "variable") || as3_streq(Xml_name(_t4), "accessor")))
				List_push(_t5, any_obj(_t4));
		}
		for (_l6 = _t5, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
			if (!list_has_item(_l6, _i6))
				continue;
			v = any_to_xml(List_get(_l6, _i6));
			if (as3_strlen(AS3_NN(const char *, s)) > 0) {
				s = AS3_CAT(s, ",");
			}
			s = AS3_CAT(s, AS3_CAT(JSONEncoder_escapeString((JSONEncoder *)self, as3_str_toString(AS3_NN(const char *, Xml_attr(v, "name")))), ":", JSONEncoder_convertToString((JSONEncoder *)self, dyn_index_in(&JSONEncoder_class, o, any_str(Xml_attr(v, "name"))))));
		}
	}
	return AS3_CAT("{", s, "}");
	return NULL;
}

const char *JSONEncoder_convertToString(JSONEncoder *self, Any param1)
{
	AS3_SELF(self);
	if (any_is_str(param1)) {
		return JSONEncoder_escapeString((JSONEncoder *)self, any_coerce_str(any_as_prim(param1, 's')));
	}
	if (any_is_num(param1)) {
		return (isfinite((Number)(any_to_num(any_as_prim(param1, 'n')))) ? any_to_str(param1) : "null");
	}
	if (any_is_bool(param1)) {
		return (any_to_bool(param1) ? "true" : "false");
	}
	if (as3_is(any_to_inst(param1), &As3List_class)) {
		return JSONEncoder_arrayToString((JSONEncoder *)self, (As3List *)as3_as(any_to_inst(param1), &As3List_class));
	}
	if ((!any_is_null(param1)) && !any_is_null(param1)) {
		return JSONEncoder_objectToString((JSONEncoder *)self, param1);
	}
	return "null";
	return NULL;
}

void JSONEncoder_static_init(void)
{
}
