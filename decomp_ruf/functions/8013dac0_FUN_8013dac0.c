// ===== 8013dac0 FUN_8013dac0 =====

void FUN_8013dac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 uVar2;
  
  if ((((param_9 == 0x33) && (param_10 != 0)) && (iVar1 = *(int *)(param_10 + 0x74), -1 < iVar1)) &&
     (iVar1 < 0x2e8)) {
    FUN_800a796c(iVar1,1);
    uVar2 = FUN_800a796c(*(undefined4 *)(param_10 + 0x80),2);
    uVar2 = FUN_800a7228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x33,
                         &LAB_8013da54,2,*(undefined4 *)(param_10 + 0x74),
                         *(undefined4 *)(param_10 + 0x80),in_r9,in_r10,unaff_r30);
    FUN_800a7228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x33,&LAB_8013da54,
                 2,*(undefined4 *)(param_10 + 0x74),*(undefined4 *)(param_10 + 0x80),in_r9,in_r10,
                 unaff_r30);
  }
  return;
}
