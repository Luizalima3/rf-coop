// ===== 801bc538 FUN_801bc538 =====

undefined4
FUN_801bc538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  sbyte sVar4;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  if (*(int **)(param_9 + 0x28) != (int *)0x0) {
    FUN_801bd740(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801bc418(param_9);
  iVar2 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_801c09d4(DAT_80571398,*(int *)(*(int *)(param_9 + 0x1c) + 0x430));
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354148;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035417c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      if ((iVar2 == 0x2e8) ||
         (sVar4 = FUN_8015f2b0(-0x7fb60e50,iVar2), (1 << sVar4 & 0x400000U) != 0)) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_8014b81c(*(int *)(param_9 + 0x1c) + 0x44c);
        FUN_8010a75c(-0x7fb46260,6);
      }
    }
    FUN_8014b838(*(int *)(param_9 + 0x1c) + 0x44c,iVar2);
    local_18 = (ushort)iVar2;
    local_16 = 1;
    local_15 = 1;
    FUN_801c1334(*(int *)(DAT_80571398 + 0x38),&local_18);
    uVar3 = 1;
  }
  return uVar3;
}
