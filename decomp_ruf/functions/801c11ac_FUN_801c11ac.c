// ===== 801c11ac FUN_801c11ac =====

int FUN_801c11ac(int param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  sbyte sVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = false;
  iVar5 = 0;
  bVar1 = false;
  uVar4 = (uint)*param_2;
  if ((0x1f7 < uVar4) && (uVar4 < 0x287)) {
    bVar1 = true;
  }
  if ((!bVar1) && (0x24 < uVar4)) {
    bVar1 = false;
    if ((0x160 < uVar4) && (uVar4 < 0x169)) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_801c122c;
  }
  bVar2 = true;
LAB_801c122c:
  if (bVar2) {
    iVar5 = param_1 + 4;
  }
  else {
    bVar1 = false;
    if ((0x286 < uVar4) && (uVar4 < 0x29e)) {
      bVar1 = true;
    }
    if ((bVar1) || (uVar4 - 0x295 < 3)) {
      iVar5 = param_1 + 8;
    }
    else {
      bVar1 = false;
      if ((0x29d < uVar4) && (uVar4 < 0x2ab)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = param_1 + 0xc;
      }
      else {
        bVar1 = false;
        if ((0x2aa < uVar4) && (uVar4 < 0x2bf)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar5 = param_1 + 0x10;
        }
        else {
          bVar1 = false;
          if ((0x2be < uVar4) && (uVar4 < 0x2de)) {
            bVar1 = true;
          }
          if (bVar1) {
            iVar5 = param_1 + 0x14;
          }
          else {
            sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
            if ((1 << sVar3 & 0x180000U) != 0) {
              iVar5 = 0;
            }
          }
        }
      }
    }
  }
  return iVar5;
}
