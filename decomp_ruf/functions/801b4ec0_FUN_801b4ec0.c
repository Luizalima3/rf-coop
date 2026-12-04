// ===== 801b4ec0 FUN_801b4ec0 =====

void FUN_801b4ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar4 = 0;
  uVar7 = 0x21;
  iVar9 = 0;
  iVar8 = 0;
  iVar10 = 3;
  do {
    *(undefined4 *)(param_9 + iVar4 + 0x3c) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x40) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x44) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x48) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x4c) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x50) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x54) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x58) = 0x21;
    *(undefined4 *)(param_9 + iVar4 + 0x5c) = 0x21;
    iVar5 = param_9 + iVar4;
    iVar4 = iVar4 + 0x28;
    *(undefined4 *)(iVar5 + 0x60) = 0x21;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar4 = 1;
  do {
    if (((iVar4 != 0x18) && (iVar4 != 0x1d)) && (iVar10 = FUN_8014da9c(iVar4,0xf), iVar10 != 0)) {
      iVar10 = param_9 + iVar9;
      iVar9 = iVar9 + 4;
      *(int *)(iVar10 + 0x3c) = iVar4;
      iVar8 = iVar8 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1e);
  if (DAT_8049912e != '!') {
    iVar4 = FUN_8014da9c(0x1e,0xf);
    if (iVar4 != 0) {
      *(undefined4 *)(param_9 + iVar8 * 4 + 0x3c) = 0x1e;
    }
    iVar4 = FUN_8014da9c(0x1f,0xf);
    if (iVar4 != 0) {
      *(undefined4 *)(param_9 + iVar8 * 4 + 0x3c) = 0x1f;
    }
  }
  uVar11 = FUN_801b58fc(param_9);
  uVar1 = FUN_801bfb7c(0x18);
  uVar6 = 0;
  piVar2 = FUN_800f9458(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,uVar7,in_r7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x198) = piVar2;
  FUN_800fef2c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,uVar6,uVar7,
               in_r7,in_r8,in_r9,in_r10);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x19c),*(undefined4 *)(param_9 + 0x198));
  FUN_801f100c((int *)(param_9 + 0x19c),-0x7fcc48f6);
  uVar11 = FUN_801f10d8(param_9 + 0x19c);
  uVar1 = thunk_FUN_80037178(0x5ee);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar8 = FUN_801b39d8(puVar3,uVar1);
  *(int *)(param_9 + 0x18c) = iVar8;
  iVar4 = param_9;
  uVar11 = FUN_801e5b50(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar8,0x5ee,
                        FUN_801b5268,param_9,in_r7,in_r8,in_r9,in_r10);
  uVar7 = FUN_800f939c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5ed,
                       -0x7fe4af28,param_9,iVar4,in_r7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x38) = uVar7;
  *(undefined4 *)(param_9 + 0x34) = 0;
  return;
}
