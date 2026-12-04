// ===== 80096c40 FUN_80096c40 =====

bool FUN_80096c40(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  uint uVar2;
  uint local_18 [5];
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_8010ec48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x5c),local_18,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (uVar2 != 0) {
    *param_9 = local_18[0];
  }
  return uVar2 != 0;
}
