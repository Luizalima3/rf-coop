// ===== 801cbb88 FUN_801cbb88 =====

int FUN_801cbb88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  puVar2 = FUN_802f08cc();
  bVar1 = false;
  if ((-1 < param_10) && (param_10 < 3)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_AxManager_h_80373c4c,0x6a,s_tbus_is_out_of_bounds__d___d_<__b_80373c13 + 1,
                 param_10,0,3,in_r9,in_r10,unaff_r30);
  }
  return ((int)puVar2[param_10 * 4 + 0x18] >> 0x1f) +
         ((uint)((uint)puVar2[param_10 * 4 + 0x17] <= (uint)puVar2[param_10 * 4 + 0x18]) -
         ((int)puVar2[param_10 * 4 + 0x17] >> 0x1f));
}
