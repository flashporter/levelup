/* com/newgrounds/NewgroundsAPIEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *NewgroundsAPIEvent_MOVIE_CONNECTED = "movieConnected";
const char *NewgroundsAPIEvent_ADS_APPROVED = "adsApproved";
const char *NewgroundsAPIEvent_AD_ATTACHED = "adAttached";
const char *NewgroundsAPIEvent_HOST_BLOCKED = "hostBlocked";
const char *NewgroundsAPIEvent_NEW_VERSION_AVAILABLE = "newVersionAvailable";
const char *NewgroundsAPIEvent_EVENT_LOGGED = "eventLogged";
const char *NewgroundsAPIEvent_SCORE_POSTED = "scorePosted";
const char *NewgroundsAPIEvent_SCORES_LOADED = "scoresLoaded";
const char *NewgroundsAPIEvent_MEDAL_UNLOCKED = "medalUnlocked";
const char *NewgroundsAPIEvent_MEDALS_LOADED = "medalsLoaded";
const char *NewgroundsAPIEvent_METADATA_LOADED = "metadataLoaded";
const char *NewgroundsAPIEvent_FILE_PRIVS_LOADED = "filePrivsLoaded";
const char *NewgroundsAPIEvent_FILE_SAVED = "fileSaved";
const char *NewgroundsAPIEvent_FILE_LOADED = "fileLoaded";
const char *NewgroundsAPIEvent_QUERY_COMPLETE = "queryComplete";
const char *NewgroundsAPIEvent_VOTE_COMPLETE = "voteComplete";

static const GameVT NewgroundsAPIEvent_gvt = {
	.Event_clone = (void *)Event_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef NewgroundsAPIEvent_gcRefs[] = {
	{(uint16_t)offsetof(NewgroundsAPIEvent, type), 0},
	{(uint16_t)offsetof(NewgroundsAPIEvent, target), 1},
	{(uint16_t)offsetof(NewgroundsAPIEvent, currentTarget), 1},
	{(uint16_t)offsetof(NewgroundsAPIEvent, _target), 1},
	{(uint16_t)offsetof(NewgroundsAPIEvent, _data), 1},
};
const As3Class NewgroundsAPIEvent_class = {
	"NewgroundsAPIEvent", &Event_class, NULL,
	.gvt = &NewgroundsAPIEvent_gvt,
	.gcRefs = NewgroundsAPIEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.newgrounds::NewgroundsAPIEvent",
};

NewgroundsAPIEvent *NewgroundsAPIEvent_new(const char *param1, bool param2, Any param3)
{
	NewgroundsAPIEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NewgroundsAPIEvent_class;
	Event_fields((Event *)self);
	NewgroundsAPIEvent_ctor(self, param1, param2, param3);
	return self;
}

void NewgroundsAPIEvent_ctor(NewgroundsAPIEvent *self, const char *param1, bool param2, Any param3)
{
	SUPER(Event_ctor((Event *)self, param1, false, false));
	AS3_STORE_WB_ANY(self->_data, param3);
	self->_success = param2;
}

Any NewgroundsAPIEvent_get_data(NewgroundsAPIEvent *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_UNDEF;
}

bool NewgroundsAPIEvent_get_success(NewgroundsAPIEvent *self)
{
	AS3_SELF(self);
	return self->_success;
	return false;
}

void NewgroundsAPIEvent_static_init(void)
{
}
