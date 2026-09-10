/* Public domain. */

#ifndef _XE_PT_WALK_H
#define _XE_PT_WALK_H

struct xe_ptw {
	struct xe_ptw **children;
	struct xe_ptw **staging;
};

struct xe_pt_walk {
};

#endif
