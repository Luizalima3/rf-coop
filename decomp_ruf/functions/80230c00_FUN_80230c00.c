// ===== 80230c00 FUN_80230c00 =====

void FUN_80230c00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  DAT_cc002002 = 0;
  if (DAT_80571524 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_OSStateTM_c_803869a8,0x13c,s_Error__The_firmware_doesn_t_supp_803869b4,in_r6,
                 in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  DAT_804e0ca0 = 0;
  FUN_8026fea8(DAT_80571528,0x2003,0x804e0ca0,0x20,0x804e0cc0,0x20);
  FUN_8022c2b0();
  FUN_80227824();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
