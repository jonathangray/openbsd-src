/* Public domain. */

#ifndef _XE_TRACE_H_
#define _XE_TRACE_H_

#include "xe_guc_exec_queue_types.h"
#include "xe_sched_job.h"
#include "xe_vm.h"

#define trace_xe_eu_stall_data_read(a, b, c, d, e, f)
#define trace_xe_exec_queue_cleanup_entity(a)
#define trace_xe_exec_queue_close(a)
#define trace_xe_exec_queue_create(a)
#define trace_xe_exec_queue_deregister(a)
#define trace_xe_exec_queue_deregister_done(a)
#define trace_xe_exec_queue_destroy(a)
#define trace_xe_exec_queue_kill(a)
#define trace_xe_exec_queue_lr_cleanup(a)
#define trace_xe_exec_queue_memory_cat_error(a)
#define trace_xe_exec_queue_register(a)
#define trace_xe_exec_queue_reset(a)
#define trace_xe_exec_queue_resubmit(a)
#define trace_xe_exec_queue_scheduling_disable(a)
#define trace_xe_exec_queue_scheduling_done(a)
#define trace_xe_exec_queue_scheduling_enable(a)
#define trace_xe_exec_queue_stop(a)
#define trace_xe_exec_queue_submit(a)
#define trace_xe_hw_fence_create(a)
#define trace_xe_hw_fence_signal(a)
#define trace_xe_hw_fence_try_signal(a)
#define trace_xe_pm_resume(a, b)
#define trace_xe_pm_runtime_get(a, b)
#define trace_xe_pm_runtime_get_ioctl(a, b)
#define trace_xe_pm_runtime_put(a, b)
#define trace_xe_pm_runtime_resume(a, b)
#define trace_xe_pm_runtime_suspend(a, b)
#define trace_xe_pm_suspend(a, b)
#define trace_xe_reg_rw(a, b, c, d, e)
#define trace_xe_sched_job_ban(a)
#define trace_xe_sched_job_create(a)
#define trace_xe_sched_job_exec(a)
#define trace_xe_sched_job_free(a)
#define trace_xe_sched_job_run(a)
#define trace_xe_sched_job_set_error(a)
#define trace_xe_sched_job_timedout(a)
#define trace_xe_sched_msg_add(a)
#define trace_xe_sched_msg_recv(a)
#define trace_xe_tlb_inval_fence_recv(a, b)
#define trace_xe_tlb_inval_fence_send(a, b)
#define trace_xe_tlb_inval_fence_signal(a, b)
#define trace_xe_tlb_inval_fence_timeout(a, b)

#endif
