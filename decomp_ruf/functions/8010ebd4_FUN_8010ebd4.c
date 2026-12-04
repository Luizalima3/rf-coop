// ===== 8010ebd4 FUN_8010ebd4 =====

uint FUN_8010ebd4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,uint *param_11,int *param_12,undefined4 *param_13,
                 int param_14,int param_15,undefined *param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_58 [16];
  int *local_18;
  
  if (param_11 == (uint *)0x0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    iVar3 = FUN_800a2f2c((undefined4 *)*puVar2,param_10,auStack_58);
    if (iVar3 == 0) {
      return 1;
    }
    param_11 = auStack_58;
    param_12 = local_18;
  }
  uVar4 = FUN_8010d6f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       param_11,param_12,param_12,param_13,param_14,param_15,param_16);
  uVar1 = countLeadingZeros(uVar4);
  return uVar1 >> 5;
}
