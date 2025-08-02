
#ifndef TYPE_DEF 
#define TYPE_DEF 

#include "asm-generic/int-ll64.h"
#include <linux/types.h>

/* IA32_EFER_MSR (0xC0000080) */

union __ia32_efer_t
{
    u64 control; 

    struct
    {    
        u64 syscall_enable      : 1; 
        u64 reserved_0          : 7;
        u64 long_mode_enable    : 1; 
        u64 reserved_1          : 1; 
        u64 long_mode_active    : 1;
        /* Enables NX (No-Execute) bit, which protects memory regions from code execution */
        u64 execute_disable     : 1; 
        u64 reserved_2          : 52; 
    } bits; 
}; 


/* IA32_FEATURE_CONTROL_MSR (0x3A) */ 

union __ia32_feature_control_msr_t 
{
    u64 control; 

    struct 
    {
        u64 lock                   : 1; 
        u64 vmxon_inside_smx       : 1;
        u64 vmxon_outside_smx      : 1; 
        u64 reserved_0             : 5; 
        u64 senter_local           : 6; 
        u64 senter_global          : 6; 
        u64 reserved_1             : 1; 
        u64 sgx_launch_control_enble : 1; 
        u64 sgx_global_enable      : 1; 
        u64 reserved_2             : 1; 
        u64 lmce                   : 1; 
        u64 system_reserved        : 42; 
    } bits;  
}; 


/* IA32_VMX_MISC_MSR (0x485) */
union __vmx_misc_msr_t 
{
    u64 control; 

    struct
    {
        u64 vmx_preemption_tsc_rate : 5;
        u64 store_lma_in_vmentry_control : 1;
        u64 activate_state_bitmap    : 3; 
        u64 reserved_0               : 5; 
        u64 pt_in_vmx               : 1; 
        u64 rdmsr_in_smm            : 1; 
        u64 cr3_target_value_count  : 9; 
        u64 max_msr_vmexit          : 3; 
        u64 allow_smi_blocking      : 1; 
        u64 vmwrite_to_any          : 1; 
        u64 interrupt_mod           : 1; 
        u64 reserved_1              : 1; 
        u64 mseg_revision_identifier: 32; 
    } bits; 
}; 


/* IA32_VMX_BASIC_MSR (0x480) */ 

union __vmx_basic_msr_t 
{
    u64 control;

    struct
    {
        u64 vmcs_revision_identifier     : 31;
        u64 always_0                    : 1;
        u64 vmxon_region_size           : 13;
        u64 reserved_1                  : 3;
        u64 vmxon_physical_address_width: 1;
        u64 dual_monitor_smi            : 1;
        u64 memory_type                 : 4;
        u64 io_instruction_reporting    : 1;
        u64 true_controls               : 1;
        u64 reserved_2                 : 7; // To complete 64 bits
    } bits;
};


/* IA32_VMX_PINBASED_CTL_MSR (0x481) */ 

union __vmx_pinbased_control_msr_t 
{
    u64 control;

    struct 
    {
        u64 external_interrupt_exiting  : 1;
        u64 reserved_0                 : 2;
        u64 nmi_exiting                : 1;
        u64 reserved_1                 : 1;
        u64 virtual_nmis               : 1;
        u64 vmx_preemption_timer       : 1;
        u64 process_posted_interrupts  : 1;
        u64 reserved_2                : 56; // Padding to 64 bits
    } bits;
};


/* IA32_VMX_PRIMARY_PROCESSOR_BASED_CTL_MSR (0x482) */

union __vmx_primary_processor_based_control_t 
{
    u64 control;

    struct 
    {
        u64 reserved_0                 : 2;
        u64 interrupt_window_exiting  : 1;
        u64 use_tsc_offsetting        : 1;
        u64 reserved_1                : 3;
        u64 hlt_exiting               : 1;
        u64 reserved_2                : 1;
        u64 invldpg_exiting           : 1;
        u64 mwait_exiting             : 1;
        u64 rdpmc_exiting             : 1;
        u64 rdtsc_exiting             : 1;
        u64 reserved_3                : 2;
        u64 cr3_load_exiting          : 1;
        u64 cr3_store_exiting         : 1;
        u64 reserved_4                : 2;
        u64 cr8_load_exiting          : 1;
        u64 cr8_store_exiting         : 1;
        u64 use_tpr_shadow            : 1;
        u64 nmi_window_exiting        : 1;
        u64 mov_dr_exiting            : 1;
        u64 unconditional_io_exiting  : 1;
        u64 use_io_bitmaps            : 1;
        u64 reserved_5                : 1;
        u64 monitor_trap_flag         : 1;
        u64 use_msr_bitmaps           : 1;
        u64 monitor_exiting           : 1;
        u64 pause_exiting             : 1;
        u64 active_secondary_controls : 1;
        u64 reserved_6                : 33; 
    } bits;
};


union __vmx_secondary_processor_based_control_t
{
    u64 control;
    struct
    {
        u64 virtualize_apic_accesses            : 1;
        u64 enable_ept                         : 1;
        u64 descriptor_table_exiting           : 1;
        u64 enable_rdtscp                      : 1;
        u64 virtualize_x2apic                  : 1;
        u64 enable_vpid                       : 1;
        u64 wbinvd_exiting                     : 1;
        u64 unrestricted_guest                 : 1;
        u64 apic_register_virtualization       : 1;
        u64 virtual_interrupt_delivery          : 1;
        u64 pause_loop_exiting                 : 1;
        u64 rdrand_exiting                     : 1;
        u64 enable_invpcid                     : 1;
        u64 enable_vmfunc                      : 1;
        u64 vmcs_shadowing                     : 1;
        u64 enable_encls_exiting               : 1;
        u64 rdseed_exiting                     : 1;
        u64 enable_pml                        : 1;
        u64 use_virtualization_exception       : 1;
        u64 conceal_vmx_from_pt                : 1;
        u64 enable_xsave_xrstor               : 1;
        u64 reserved_0                        : 1;
        u64 mode_based_execute_control_ept     : 1;
        u64 reserved_1                        : 2;
        u64 use_tsc_scaling                   : 1;
        u64 reserved_2                       : 38;  
    } bits;
};


union __vmx_exit_control_t
{
    u64 control;
    struct
    {
        u64 reserved_0                     : 2;
        u64 save_dbg_controls              : 1;
        u64 reserved_1                     : 6;
        u64 host_address_space_size        : 1;
        u64 reserved_2                     : 2;
        u64 load_ia32_perf_global_control  : 1;
        u64 reserved_3                     : 2;
        u64 ack_interrupt_on_exit          : 1;
        u64 reserved_4                     : 2;
        u64 save_ia32_pat                  : 1;
        u64 load_ia32_pat                  : 1;
        u64 save_ia32_efer                 : 1;
        u64 load_ia32_efer                 : 1;
        u64 save_vmx_preemption_timer_value: 1;
        u64 clear_ia32_bndcfgs             : 1;
        u64 conceal_vmx_from_pt            : 1;
        u64 reserved_5                    : 35;  
    } bits;
};


union __vmx_entry_control_t
{
    u64 control;
    struct
    {
        u64 reserved_0                      : 2;
        u64 load_dbg_controls               : 1;
        u64 reserved_1                     : 6;
        u64 ia32e_mode_guest                : 1;
        u64 entry_to_smm                   : 1;
        u64 deactivate_dual_monitor_treatment : 1;  
        u64 reserved_3                     : 1;
        u64 load_ia32_perf_global_control  : 1;
        u64 load_ia32_pat                  : 1;
        u64 load_ia32_efer                 : 1;
        u64 load_ia32_bndcfgs              : 1;
        u64 conceal_vmx_from_pt            : 1;
        u64 reserved_4                    : 44;  
    } bits;
};


#endif // TYPE_DEF 
