/* com/adobe/serialization/json/JSONTokenizer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef JSONTokenizer_gcRefs[] = {
	{(uint16_t)offsetof(JSONTokenizer, ch), 0},
	{(uint16_t)offsetof(JSONTokenizer, obj), 1},
	{(uint16_t)offsetof(JSONTokenizer, jsonString), 0},
};
const As3Class JSONTokenizer_class = {
	"JSONTokenizer", NULL, NULL,
	.gcRefs = JSONTokenizer_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.adobe.serialization.json::JSONTokenizer",
};

JSONTokenizer *JSONTokenizer_new(const char *param1)
{
	JSONTokenizer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONTokenizer_class;
	AS3_STORE_WB_ANY(self->obj, ANY_NULL);
	JSONTokenizer_ctor(self, param1);
	return self;
}

void JSONTokenizer_ctor(JSONTokenizer *self, const char *param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->jsonString, param1);
	self->loc = 0;
	JSONTokenizer_nextChar((JSONTokenizer *)self);
}

void JSONTokenizer_skipComments(JSONTokenizer *self)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	if (as3_streq(self->ch, "/")) {
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		_t2 = self->ch;
		_s1 = as3_streq(_t2, "/") ? 0 : as3_streq(_t2, "*") ? 1 : 2;
		switch (_s1) {
		case 0:
			do {
				JSONTokenizer_nextChar((JSONTokenizer *)self);
			} while (!as3_streq(self->ch, "\n") && !as3_streq(self->ch, ""));
			JSONTokenizer_nextChar((JSONTokenizer *)self);
			break;
		case 1:
			JSONTokenizer_nextChar((JSONTokenizer *)self);
			while (true) {
				if (as3_streq(self->ch, "*")) {
					JSONTokenizer_nextChar((JSONTokenizer *)self);
					if (as3_streq(self->ch, "/")) {
						break;
					}
				} else {
					JSONTokenizer_nextChar((JSONTokenizer *)self);
				}
				if (as3_streq(self->ch, "")) {
					JSONTokenizer_parseError((JSONTokenizer *)self, "Multi-line comment not closed");
				}
			}
			JSONTokenizer_nextChar((JSONTokenizer *)self);
			break;
		case 2:
			JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Unexpected ", self->ch, " encountered (expecting '/' or '*' )"));
			;
		}
	}
}

bool JSONTokenizer_isDigit(JSONTokenizer *self, const char *param1)
{
	AS3_SELF(self);
	return ((as3_str_compare(param1, "0") >= 0) && (as3_str_compare(param1, "9") <= 0));
	return false;
}

JSONToken *JSONTokenizer_readString(JSONTokenizer *self)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	JSONToken *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc1_ = JSONToken_new((-1), any_obj(NULL));
	JSONToken_set_type(_loc1_, JSONTokenType_STRING);
	_loc2_ = "";
	JSONTokenizer_nextChar((JSONTokenizer *)self);
	while (!as3_streq(self->ch, "\"") && !as3_streq(self->ch, "")) {
		if (as3_streq(self->ch, "\\")) {
			JSONTokenizer_nextChar((JSONTokenizer *)self);
			_t2 = self->ch;
			_s1 = as3_streq(_t2, "\"") ? 0 : as3_streq(_t2, "/") ? 1 : as3_streq(_t2, "\\") ? 2 : as3_streq(_t2, "b") ? 3 : as3_streq(_t2, "f") ? 4 : as3_streq(_t2, "n") ? 5 : as3_streq(_t2, "r") ? 6 : as3_streq(_t2, "t") ? 7 : as3_streq(_t2, "u") ? 8 : 9;
			switch (_s1) {
			case 0:
				_loc2_ = AS3_CAT(_loc2_, "\"");
				break;
			case 1:
				_loc2_ = AS3_CAT(_loc2_, "/");
				break;
			case 2:
				_loc2_ = AS3_CAT(_loc2_, "\\");
				break;
			case 3:
				_loc2_ = AS3_CAT(_loc2_, "\010");
				break;
			case 4:
				_loc2_ = AS3_CAT(_loc2_, "\014");
				break;
			case 5:
				_loc2_ = AS3_CAT(_loc2_, "\n");
				break;
			case 6:
				_loc2_ = AS3_CAT(_loc2_, "\r");
				break;
			case 7:
				_loc2_ = AS3_CAT(_loc2_, "\t");
				break;
			case 8:
				_loc3_ = "";
				_loc4_ = 0;
				while (_loc4_ < 4) {
					if (!(JSONTokenizer_isHexDigit((JSONTokenizer *)self, JSONTokenizer_nextChar((JSONTokenizer *)self)))) {
						JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT(" Excepted a hex digit, but found: ", self->ch));
					}
					_loc3_ = AS3_CAT(_loc3_, self->ch);
					_loc4_++;
				}
				_loc2_ = AS3_CAT(_loc2_, as3_fromCharCode(AS3_INT(parseIntRadix(_loc3_, 16))));
				break;
			case 9:
				_loc2_ = AS3_CAT(_loc2_, AS3_CAT("\\", self->ch));
				;
			}
		} else {
			_loc2_ = AS3_CAT(_loc2_, self->ch);
		}
		JSONTokenizer_nextChar((JSONTokenizer *)self);
	}
	if (as3_streq(self->ch, "")) {
		JSONTokenizer_parseError((JSONTokenizer *)self, "Unterminated string literal");
	}
	JSONTokenizer_nextChar((JSONTokenizer *)self);
	JSONToken_set_value(_loc1_, any_str(_loc2_));
	return _loc1_;
	return NULL;
}

const char *JSONTokenizer_nextChar(JSONTokenizer *self)
{
	AS3_SELF(self);
	return (AS3_STORE_FIELD(const char *, self, self->ch, as3_str_charAt(AS3_NN(const char *, self->jsonString), self->loc++)));
	return NULL;
}

JSONToken *JSONTokenizer_getNextToken(JSONTokenizer *self)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	JSONToken *_loc1_ = NULL;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc1_ = JSONToken_new((-1), any_obj(NULL));
	JSONTokenizer_skipIgnored((JSONTokenizer *)self);
	_t2 = self->ch;
	_s1 = as3_streq(_t2, "{") ? 0 : as3_streq(_t2, "}") ? 1 : as3_streq(_t2, "[") ? 2 : as3_streq(_t2, "]") ? 3 : as3_streq(_t2, ",") ? 4 : as3_streq(_t2, ":") ? 5 : as3_streq(_t2, "t") ? 6 : as3_streq(_t2, "f") ? 7 : as3_streq(_t2, "n") ? 8 : as3_streq(_t2, "\"") ? 9 : 10;
	switch (_s1) {
	case 0:
		JSONToken_set_type(_loc1_, JSONTokenType_LEFT_BRACE);
		JSONToken_set_value(_loc1_, any_str("{"));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 1:
		JSONToken_set_type(_loc1_, JSONTokenType_RIGHT_BRACE);
		JSONToken_set_value(_loc1_, any_str("}"));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 2:
		JSONToken_set_type(_loc1_, JSONTokenType_LEFT_BRACKET);
		JSONToken_set_value(_loc1_, any_str("["));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 3:
		JSONToken_set_type(_loc1_, JSONTokenType_RIGHT_BRACKET);
		JSONToken_set_value(_loc1_, any_str("]"));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 4:
		JSONToken_set_type(_loc1_, JSONTokenType_COMMA);
		JSONToken_set_value(_loc1_, any_str(","));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 5:
		JSONToken_set_type(_loc1_, JSONTokenType_COLON);
		JSONToken_set_value(_loc1_, any_str(":"));
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		break;
	case 6:
		_loc2_ = AS3_CAT("t", JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self));
		if (as3_streq(_loc2_, "true")) {
			JSONToken_set_type(_loc1_, JSONTokenType_TRUE);
			JSONToken_set_value(_loc1_, any_bool(true));
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		} else {
			JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Expecting 'true' but found ", _loc2_));
		}
		break;
	case 7:
		_loc3_ = AS3_CAT("f", JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self));
		if (as3_streq(_loc3_, "false")) {
			JSONToken_set_type(_loc1_, JSONTokenType_FALSE);
			JSONToken_set_value(_loc1_, any_bool(false));
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		} else {
			JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Expecting 'false' but found ", _loc3_));
		}
		break;
	case 8:
		_loc4_ = AS3_CAT("n", JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self), JSONTokenizer_nextChar((JSONTokenizer *)self));
		if (as3_streq(_loc4_, "null")) {
			JSONToken_set_type(_loc1_, JSONTokenType_NULL_);
			JSONToken_set_value(_loc1_, any_obj(NULL));
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		} else {
			JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Expecting 'null' but found ", _loc4_));
		}
		break;
	case 9:
		_loc1_ = JSONTokenizer_readString((JSONTokenizer *)self);
		break;
	case 10:
		if (JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch) || as3_streq(self->ch, "-")) {
			_loc1_ = JSONTokenizer_readNumber((JSONTokenizer *)self);
		} else {
			if (as3_streq(self->ch, "")) {
				return NULL;
			}
			JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Unexpected ", self->ch, " encountered"));
		}
		;
	}
	return _loc1_;
	return NULL;
}

void JSONTokenizer_skipWhite(JSONTokenizer *self)
{
	AS3_SELF(self);
	while (JSONTokenizer_isWhiteSpace((JSONTokenizer *)self, self->ch)) {
		JSONTokenizer_nextChar((JSONTokenizer *)self);
	}
}

void JSONTokenizer_parseError(JSONTokenizer *self, const char *param1)
{
	AS3_SELF(self);
	as3_throw(any_obj(JSONParseError_new(param1, self->loc, self->jsonString)));
}

bool JSONTokenizer_isWhiteSpace(JSONTokenizer *self, const char *param1)
{
	AS3_SELF(self);
	return (((as3_streq(param1, " ") || as3_streq(param1, "\t")) || as3_streq(param1, "\n")) || as3_streq(param1, "\r"));
	return false;
}

void JSONTokenizer_skipIgnored(JSONTokenizer *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	do {
		_loc1_ = self->loc;
		JSONTokenizer_skipWhite((JSONTokenizer *)self);
		JSONTokenizer_skipComments((JSONTokenizer *)self);
	} while (_loc1_ != self->loc);
}

bool JSONTokenizer_isHexDigit(JSONTokenizer *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = as3_str_toUpperCase(AS3_NN(const char *, param1));
	return (JSONTokenizer_isDigit((JSONTokenizer *)self, param1) || ((as3_str_compare(_loc2_, "A") >= 0) && (as3_str_compare(_loc2_, "F") <= 0)));
	return false;
}

JSONToken *JSONTokenizer_readNumber(JSONTokenizer *self)
{
	JSONToken *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	_loc1_ = JSONToken_new((-1), any_obj(NULL));
	JSONToken_set_type(_loc1_, JSONTokenType_NUMBER);
	_loc2_ = "";
	if (as3_streq(self->ch, "-")) {
		_loc2_ = AS3_CAT(_loc2_, "-");
		JSONTokenizer_nextChar((JSONTokenizer *)self);
	}
	if (!(JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch))) {
		JSONTokenizer_parseError((JSONTokenizer *)self, "Expecting a digit");
	}
	if (as3_streq(self->ch, "0")) {
		_loc2_ = AS3_CAT(_loc2_, self->ch);
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		if (JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch)) {
			JSONTokenizer_parseError((JSONTokenizer *)self, "A digit cannot immediately follow 0");
		}
	} else {
		while (JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch)) {
			_loc2_ = AS3_CAT(_loc2_, self->ch);
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		}
	}
	if (as3_streq(self->ch, ".")) {
		_loc2_ = AS3_CAT(_loc2_, ".");
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		if (!(JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch))) {
			JSONTokenizer_parseError((JSONTokenizer *)self, "Expecting a digit");
		}
		while (JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch)) {
			_loc2_ = AS3_CAT(_loc2_, self->ch);
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		}
	}
	if (as3_streq(self->ch, "e") || as3_streq(self->ch, "E")) {
		_loc2_ = AS3_CAT(_loc2_, "e");
		JSONTokenizer_nextChar((JSONTokenizer *)self);
		if (as3_streq(self->ch, "+") || as3_streq(self->ch, "-")) {
			_loc2_ = AS3_CAT(_loc2_, self->ch);
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		}
		if (!(JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch))) {
			JSONTokenizer_parseError((JSONTokenizer *)self, "Scientific notation number needs exponent value");
		}
		while (JSONTokenizer_isDigit((JSONTokenizer *)self, self->ch)) {
			_loc2_ = AS3_CAT(_loc2_, self->ch);
			JSONTokenizer_nextChar((JSONTokenizer *)self);
		}
	}
	_loc3_ = as3_str_num(_loc2_);
	if (isfinite((Number)_loc3_) && !(isnan((Number)_loc3_))) {
		JSONToken_set_value(_loc1_, any_num(_loc3_));
		return _loc1_;
	}
	JSONTokenizer_parseError((JSONTokenizer *)self, AS3_CAT("Number ", as3_num_str(_loc3_), " is not valid!"));
	return NULL;
	return NULL;
}

void JSONTokenizer_static_init(void)
{
}
