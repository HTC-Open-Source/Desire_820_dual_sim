/* Copyright (c) 2013-2014, The Linux Foundation. All rights reserved.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 and
 * only version 2 as published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 */

#ifndef HEAP_MEM_EXT_SERVICE_01_H
#define HEAP_MEM_EXT_SERVICE_01_H

#include <soc/qcom/msm_qmi_interface.h>

#define MEM_ALLOC_REQ_MAX_MSG_LEN_V01 255
#define MEM_FREE_REQ_MAX_MSG_LEN_V01 255
#define MAX_ARR_CNT_V01 64

struct dhms_mem_alloc_addr_info_type_v01 {
	uint64_t phy_addr;
	uint32_t num_bytes;
};

enum dhms_mem_proc_id_v01 {
	
	DHMS_MEM_PROC_ID_MIN_ENUM_VAL_V01 = -2147483647,
	
	DHMS_MEM_PROC_MPSS_V01 = 0,
	
	DHMS_MEM_PROC_ADSP_V01 = 1,
	
	DHMS_MEM_PROC_WCNSS_V01 = 2,
	
	DHMS_MEM_PROC_ID_MAX_ENUM_VAL_V01 = 2147483647
};

enum dhms_mem_client_id_v01 {
	
	DHMS_MEM_CLIENT_ID_MIN_ENUM_VAL_V01 = -2147483647,
	
	DHMS_MEM_CLIENT_GPS_V01 = 0,
	
	DHMS_MEM_CLIENT_INVALID = 1000,
	
	DHMS_MEM_CLIENT_ID_MAX_ENUM_VAL_V01 = 2147483647
};

enum dhms_mem_block_align_enum_v01 {
	DHMS_MEM_BLOCK_ALIGN_ENUM_MIN_ENUM_VAL_V01 = -2147483647,
	
	DHMS_MEM_BLOCK_ALIGN_2_V01 = 0,
	
	DHMS_MEM_BLOCK_ALIGN_4_V01 = 1,
	
	DHMS_MEM_BLOCK_ALIGN_8_V01 = 2,
	
	DHMS_MEM_BLOCK_ALIGN_16_V01 = 3,
	
	DHMS_MEM_BLOCK_ALIGN_32_V01 = 4,
	
	DHMS_MEM_BLOCK_ALIGN_64_V01 = 5,
	
	DHMS_MEM_BLOCK_ALIGN_128_V01 = 6,
	
	DHMS_MEM_BLOCK_ALIGN_256_V01 = 7,
	
	DHMS_MEM_BLOCK_ALIGN_512_V01 = 8,
	
	DHMS_MEM_BLOCK_ALIGN_1K_V01 = 9,
	
	DHMS_MEM_BLOCK_ALIGN_2K_V01 = 10,
	
	DHMS_MEM_BLOCK_ALIGN_4K_V01 = 11,
	DHMS_MEM_BLOCK_ALIGN_ENUM_MAX_ENUM_VAL_V01 = 2147483647
};

struct mem_alloc_req_msg_v01 {

	
	
	uint32_t num_bytes;

	
	uint8_t block_alignment_valid;
	enum dhms_mem_block_align_enum_v01 block_alignment;
};  

struct mem_alloc_resp_msg_v01 {

	
	
	enum qmi_result_type_v01 resp;
	
	uint8_t handle_valid;
	uint64_t handle;
	
	
	uint8_t num_bytes_valid;
	uint32_t num_bytes;
};  

struct mem_free_req_msg_v01 {

	
	uint32_t handle;
};  

struct mem_free_resp_msg_v01 {

	
	enum qmi_result_type_v01 resp;
};  

struct mem_alloc_generic_req_msg_v01 {

	
	
	uint32_t num_bytes;

	
	
	enum dhms_mem_client_id_v01 client_id;

	
	
	enum dhms_mem_proc_id_v01 proc_id;

	
	
	uint32_t sequence_id;

	
	
	
	uint8_t alloc_contiguous_valid;

	uint8_t alloc_contiguous;

	
	uint8_t block_alignment_valid;

	enum dhms_mem_block_align_enum_v01 block_alignment;

};  

struct mem_alloc_generic_resp_msg_v01 {

	
	
	struct qmi_response_type_v01 resp;

	
	
	
	uint8_t sequence_id_valid;


	
	
	uint32_t sequence_id;

	
	uint8_t dhms_mem_alloc_addr_info_valid;

	
	
	uint32_t dhms_mem_alloc_addr_info_len;

	
	struct dhms_mem_alloc_addr_info_type_v01
		dhms_mem_alloc_addr_info[MAX_ARR_CNT_V01];

};  

struct mem_free_generic_req_msg_v01 {

	
	
	uint32_t dhms_mem_alloc_addr_info_len;

	
	struct dhms_mem_alloc_addr_info_type_v01
			dhms_mem_alloc_addr_info[MAX_ARR_CNT_V01];

	
	
	
	uint8_t client_id_valid;

	
	
	enum dhms_mem_client_id_v01 client_id;

	
	
	
	uint8_t proc_id_valid;

	
	
	enum dhms_mem_proc_id_v01 proc_id;

};  

struct mem_free_generic_resp_msg_v01 {

	
	struct qmi_response_type_v01 resp;

};  

extern struct elem_info mem_alloc_req_msg_data_v01_ei[];
extern struct elem_info mem_alloc_resp_msg_data_v01_ei[];
extern struct elem_info mem_free_req_msg_data_v01_ei[];
extern struct elem_info mem_free_resp_msg_data_v01_ei[];
extern struct elem_info mem_alloc_generic_req_msg_data_v01_ei[];
extern struct elem_info mem_alloc_generic_resp_msg_data_v01_ei[];
extern struct elem_info mem_free_generic_req_msg_data_v01_ei[];
extern struct elem_info mem_free_generic_resp_msg_data_v01_ei[];

#define MEM_ALLOC_REQ_MSG_V01 0x0020
#define MEM_ALLOC_RESP_MSG_V01 0x0020
#define MEM_FREE_REQ_MSG_V01 0x0021
#define MEM_FREE_RESP_MSG_V01 0x0021
#define MEM_ALLOC_GENERIC_REQ_MSG_V01 0x0022
#define MEM_ALLOC_GENERIC_RESP_MSG_V01 0x0022
#define MEM_FREE_GENERIC_REQ_MSG_V01 0x0023
#define MEM_FREE_GENERIC_RESP_MSG_V01 0x0023

#endif
