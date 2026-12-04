// ===== 801bd9e8 FUN_801bd9e8 =====

void FUN_801bd9e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = false;
  iVar3 = *(int *)(param_10 + 1000);
  piVar4 = (int *)(param_9 + iVar3 * 0x68 + 0x2d8);
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4);
  FUN_801f100c(piVar4,-0x7fcc477d);
  FUN_801f10b8((int)piVar4,0);
  iVar3 = iVar3 + 0xb;
  iVar2 = iVar3 / 10 + (iVar3 >> 0x1f);
  iVar3 = iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10;
  if (*(int *)(param_9 + 0x3c) == 9) {
    if (iVar3 != 9) {
      bVar1 = true;
    }
  }
  else if (iVar3 == 9) {
    bVar1 = true;
  }
  FUN_80119fb0(param_10,*(int *)(param_10 + 0x3ec),iVar3);
  iVar2 = iVar3 * 0x68;
  *(int *)(param_10 + 1000) = iVar3;
  *(undefined4 *)(param_9 + iVar2 + 0x32c) = 0;
  FUN_801c09c8(DAT_80571398,0,iVar3 + -1);
  FUN_80119fb0(param_10,0,*(int *)(param_10 + 1000));
  piVar4 = (int *)(param_9 + iVar2 + 0x2d8);
  *(undefined4 *)(param_10 + 0x3ec) = 0;
  FUN_801f100c(piVar4,-0x7fcc4778);
  FUN_801f10d8((int)piVar4);
  FUN_80190b28((undefined4 *)(param_9 + 0x4c),*(int *)(param_9 + iVar2 + 0x334) + -4);
  FUN_80190bd8(param_9 + 0x4c);
  *(int *)(param_9 + 0x3c) = iVar3;
  if (iVar3 == 9) {
    if (bVar1) {
      FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4771);
      FUN_801f10b8(param_9 + 0x114,0);
    }
  }
  else if (bVar1) {
    FUN_801f100c((int *)(param_9 + 0x114),-0x7fcc4792);
    FUN_801f10b8(param_9 + 0x114,0);
  }
  return;
}
