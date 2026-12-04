// ===== 801b269c FUN_801b269c =====

void FUN_801b269c(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  uVar2 = 0xffffffff;
  iVar4 = 0;
  iVar3 = 0;
  if (param_2 == 1) {
    iVar4 = 5;
    iVar3 = 1;
    uVar2 = 0x1114;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + -1;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      iVar4 = 10;
      iVar3 = 2;
      uVar2 = 0x1113;
    }
  }
  else if (param_2 < 3) {
    iVar4 = 1;
    iVar3 = 0;
    uVar2 = 0x1114;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + -1;
  }
  if (uVar2 != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,uVar2);
  }
  uVar2 = FUN_801b2e30(param_1);
  if (((uVar2 != 0) && (*(int *)(param_1 + 0x6f8) == 0)) &&
     (*(uint *)(param_1 + 0x708) != 0xffffffff)) {
    FUN_8010a74c(-0x7fb46260,*(uint *)(param_1 + 0x708));
    *(undefined4 *)(param_1 + 0x6f8) = *(undefined4 *)(param_1 + 0x6f4);
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_38[3] = *puVar1;
  local_28 = puVar1[1];
  local_38[0] = DAT_8033b4a0;
  local_38[1] = DAT_8033b4a4;
  local_38[2] = DAT_8033b4a8;
  local_24 = puVar1[2];
  FUN_800d783c(local_38[iVar3],local_38 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + iVar4;
  iVar3 = FUN_80255880((int *)(param_1 + 0x38),(int *)&DAT_803724f0);
  if (((iVar3 == 0) && (uVar2 = FUN_801b2e30(param_1), uVar2 != 0)) && (param_2 == 0)) {
    iVar3 = FUN_801b0c80();
    FUN_801830b8(iVar3);
    local_20 = 0x43300000;
    uStack_1c = *(uint *)(param_1 + 0x710) ^ 0x80000000;
    iVar3 = (int)(FLOAT_80575bc0 * (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80575bc8)
                 );
    local_18 = (longlong)iVar3;
    *(int *)(param_1 + 0x70c) = iVar3;
    FUN_801b2928(param_1,3);
    FUN_8010a74c(-0x7fb46260,0x1133);
  }
  return;
}
