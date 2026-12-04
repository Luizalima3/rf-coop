// ===== 8024e8c0 FUN_8024e8c0 =====

void FUN_8024e8c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2d8 [720];
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0xc) = (uint)*DAT_80571954;
  if (((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) >> 1 & 1) != 0)) {
    FUN_8022fbb8(DAT_8057198c);
    DAT_80571988 = 0;
    uVar3 = *(uint *)(DAT_80576c88 + 0x10) | 3;
    *(uint *)(DAT_80576c88 + 0x10) = uVar3;
    DAT_80571954[2] = (ushort)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
  }
  iVar2 = DAT_80576c88;
  if (((*(uint *)(iVar1 + 8) >> 2 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) & 1) != 0)) {
    DAT_8057197c = DAT_8057197c + 1;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffffb | 8;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
    uVar3 = *(uint *)(iVar2 + 0x10) & 0xfffffffd | 1;
    *(uint *)(iVar2 + 0x10) = uVar3;
    DAT_80571954[2] = (ushort)uVar3;
    DAT_80571988 = 1;
    FUN_8022fe50(DAT_8057198c);
  }
  if (((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) >> 4 & 1) != 0)) {
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffdf;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
    if (DAT_80571984 != (code *)0x0) {
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20((uint)auStack_2d8);
      (*DAT_80571984)();
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20(param_2);
    }
  }
  return;
}
