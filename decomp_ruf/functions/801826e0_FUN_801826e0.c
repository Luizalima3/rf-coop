// ===== 801826e0 FUN_801826e0 =====

undefined4 FUN_801826e0(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = 0;
  if ((FLOAT_805750d4 < *(float *)(param_1 + 0x174)) ||
     (FLOAT_805750d4 < *(float *)(param_1 + 0x178))) {
    local_28 = *(float *)(param_1 + 200);
    local_24 = *(undefined4 *)(param_1 + 0xcc);
    local_20 = *(undefined4 *)(param_1 + 0xd0);
    FUN_802343c8((double)*(float *)(param_1 + 0x174),&local_28,&local_28);
    FUN_80180c80((double)*(float *)(param_1 + 0x178),param_1,&local_28,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}
