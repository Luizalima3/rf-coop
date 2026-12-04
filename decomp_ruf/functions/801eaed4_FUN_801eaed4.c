// ===== 801eaed4 FUN_801eaed4 =====

void FUN_801eaed4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 auStack_28 [14];
  
  FUN_8017bff8();
  uVar3 = **(uint **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x18);
  FUN_80004338(uVar3,param_1 + 0x15ac,0x12);
  if (*(byte *)(param_1 + 0x159c) < 9) {
    FUN_80004338((uint)auStack_28,uVar3,0x12);
    iVar1 = FUN_8017c25c(&DAT_80475e24,(uint)*(byte *)(param_1 + 0x159c));
    if (iVar1 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x159c);
      iVar1 = param_1 + uVar2 * 4;
      if ((((*(byte *)(iVar1 + 0x1578) < 5) && (*(byte *)(iVar1 + 0x1579) < 5)) &&
          (*(byte *)(iVar1 + 0x157a) < 5)) && (*(byte *)(iVar1 + 0x157b) < 5)) {
        auStack_28[uVar2] = 0x4f00;
      }
      else {
        auStack_28[uVar2] = 0x40f0;
      }
    }
    else if (iVar1 < 0) {
      if (-2 < iVar1) {
        auStack_28[*(byte *)(param_1 + 0x159c)] = 0x4000;
      }
    }
    else if (iVar1 < 2) {
      auStack_28[*(byte *)(param_1 + 0x159c)] = 0x4ff0;
    }
    FUN_80004338(uVar3,(uint)auStack_28,0x12);
  }
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  iVar1 = FUN_8004bf2c(*(int *)(param_1 + 0x2ec),0);
  *(int *)(param_1 + 0x19c) = iVar1;
  *(int *)(param_1 + 0x140) = iVar1;
  return;
}
