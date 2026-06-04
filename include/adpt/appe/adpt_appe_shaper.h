/*
 * Copyright (c) 2021, The Linux Foundation. All rights reserved.
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * SPDX-License-Identifier: ISC
 */

#ifndef _ADPT_APPE_SHAPER_H_
#define _ADPT_APPE_SHAPER_H_

#ifdef __cplusplus
extern "C" {
#endif                          /* __cplusplus */

#define APPE_SHAPER_FLOW_ID_MIN           0
#define APPE_SHAPER_FLOW_ID_MAX           63
#define APPE_SHAPER_QUEUE_ID_MIN          0
#if defined(BLMPPE)
#define APPE_SHAPER_QUEUE_ID_MAX          303
#else
#define APPE_SHAPER_QUEUE_ID_MAX          299
#endif

sw_error_t
adpt_appe_queue_shaper_ctrl_set(a_uint32_t dev_id,
	fal_shaper_ctrl_t *queue_shaper_ctrl);

sw_error_t
adpt_appe_flow_shaper_ctrl_set(a_uint32_t dev_id,
	fal_shaper_ctrl_t *flow_shaper_ctrl);

#ifndef IN_SHAPER_MINI
sw_error_t
adpt_appe_queue_shaper_ctrl_get(a_uint32_t dev_id,
	fal_shaper_ctrl_t *queue_shaper_ctrl);

sw_error_t
adpt_appe_flow_shaper_ctrl_get(a_uint32_t dev_id,
	fal_shaper_ctrl_t *flow_shaper_ctrl);
#endif
#ifdef __cplusplus
}
#endif                          /* __cplusplus */
#endif
