// ===== 800c01f8 FUN_800c01f8 =====

void FUN_800c01f8(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10,undefined4 param_11,int param_12)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_802558e4((double)*(float *)(param_9[0x1c] + 0x54));
  iVar4 = param_9[0x40];
  FUN_800c02fc(param_9,uVar1);
  uVar5 = FUN_800c0390();
  iVar2 = FUN_8007dad4(param_9[0x2b]);
  piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
  iVar2 = *piVar3 + iVar4 * 0x24;
  if (uVar1 == *(byte *)(iVar2 + 2)) {
    FUN_801a9064(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint)*(byte *)(iVar2 + 1),param_11,param_12);
  }
  FUN_800f34c8();
  return;
}
