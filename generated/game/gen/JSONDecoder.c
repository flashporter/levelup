/* com/adobe/serialization/json/JSONDecoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef JSONDecoder_gcRefs[] = {
	{(uint16_t)offsetof(JSONDecoder, value), 1},
	{(uint16_t)offsetof(JSONDecoder, tokenizer), 0},
	{(uint16_t)offsetof(JSONDecoder, token), 0},
};
const As3Class JSONDecoder_class = {
	"JSONDecoder", NULL, NULL,
	.gcRefs = JSONDecoder_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.adobe.serialization.json::JSONDecoder",
};

JSONDecoder *JSONDecoder_new(const char *param1)
{
	JSONDecoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JSONDecoder_class;
	JSONDecoder_ctor(self, param1);
	return self;
}

void JSONDecoder_ctor(JSONDecoder *self, const char *param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(JSONTokenizer *, self, self->tokenizer, JSONTokenizer_new(param1));
	JSONDecoder_nextToken((JSONDecoder *)self);
	AS3_STORE_WB_ANY(self->value, JSONDecoder_parseValue((JSONDecoder *)self));
}

Any JSONDecoder_parseObject(JSONDecoder *self)
{
	const char *_loc2_ = NULL;
	Any _loc1_ = ANY_NULL;
	Any _t1;
	const char *_t2;
	Any _t3;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = any_obj(Dict_new());
	JSONDecoder_nextToken((JSONDecoder *)self);
	if (JSONToken_get_type(self->token) == JSONTokenType_RIGHT_BRACE) {
		return _loc1_;
	}
	while (true) {
		if (JSONToken_get_type(self->token) == JSONTokenType_STRING) {
			_loc2_ = any_String(JSONToken_get_value(self->token));
			JSONDecoder_nextToken((JSONDecoder *)self);
			if (JSONToken_get_type(self->token) == JSONTokenType_COLON) {
				JSONDecoder_nextToken((JSONDecoder *)self);
				_t1 = _loc1_, _t2 = _loc2_, _t3 = JSONDecoder_parseValue((JSONDecoder *)self), dyn_index_set_in(&JSONDecoder_class, _t1, any_str(_t2), _t3);
				JSONDecoder_nextToken((JSONDecoder *)self);
				if (JSONToken_get_type(self->token) == JSONTokenType_RIGHT_BRACE) {
					break;
				}
				if (JSONToken_get_type(self->token) == JSONTokenType_COMMA) {
					JSONDecoder_nextToken((JSONDecoder *)self);
				} else {
					JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, AS3_CAT("Expecting } or , but found ", any_to_str(JSONToken_get_value(self->token))));
				}
			} else {
				JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, AS3_CAT("Expecting : but found ", any_to_str(JSONToken_get_value(self->token))));
			}
		} else {
			JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, AS3_CAT("Expecting string but found ", any_to_str(JSONToken_get_value(self->token))));
		}
	}
	return _loc1_;
	return ANY_NULL;
}

Any JSONDecoder_parseValue(JSONDecoder *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (self->token == NULL) {
		JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, "Unexpected end of input");
	}
	_t2 = JSONToken_get_type(self->token);
	_s1 = (_t2 == JSONTokenType_LEFT_BRACE) ? 0 : (_t2 == JSONTokenType_LEFT_BRACKET) ? 1 : (_t2 == JSONTokenType_STRING) ? 2 : (_t2 == JSONTokenType_NUMBER) ? 3 : (_t2 == JSONTokenType_TRUE) ? 4 : (_t2 == JSONTokenType_FALSE) ? 5 : (_t2 == JSONTokenType_NULL_) ? 6 : 7;
	switch (_s1) {
	case 0:
		return JSONDecoder_parseObject((JSONDecoder *)self);
	case 1:
		return any_obj(JSONDecoder_parseArray((JSONDecoder *)self));
	case 2:
	case 3:
	case 4:
	case 5:
	case 6:
		return JSONToken_get_value(self->token);
	case 7:
		JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, AS3_CAT("Unexpected ", any_to_str(JSONToken_get_value(self->token))));
		return any_obj(NULL);
		;
	}
	return ANY_NULL;
}

JSONToken *JSONDecoder_nextToken(JSONDecoder *self)
{
	AS3_SELF(self);
	return (AS3_STORE_FIELD(JSONToken *, self, self->token, JSONTokenizer_getNextToken((JSONTokenizer *)self->tokenizer)));
	return NULL;
}

Any JSONDecoder_getValue(JSONDecoder *self)
{
	AS3_SELF(self);
	return self->value;
	return ANY_UNDEF;
}

As3List *JSONDecoder_parseArray(JSONDecoder *self)
{
	As3List *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = List_new();
	JSONDecoder_nextToken((JSONDecoder *)self);
	if (JSONToken_get_type(self->token) == JSONTokenType_RIGHT_BRACKET) {
		return _loc1_;
	}
	while (true) {
		List_push(AS3_NN(As3List *, _loc1_), JSONDecoder_parseValue((JSONDecoder *)self));
		JSONDecoder_nextToken((JSONDecoder *)self);
		if (JSONToken_get_type(self->token) == JSONTokenType_RIGHT_BRACKET) {
			break;
		}
		if (JSONToken_get_type(self->token) == JSONTokenType_COMMA) {
			JSONDecoder_nextToken((JSONDecoder *)self);
		} else {
			JSONTokenizer_parseError((JSONTokenizer *)self->tokenizer, AS3_CAT("Expecting ] or , but found ", any_to_str(JSONToken_get_value(self->token))));
		}
	}
	return _loc1_;
	return NULL;
}

void JSONDecoder_static_init(void)
{
}
