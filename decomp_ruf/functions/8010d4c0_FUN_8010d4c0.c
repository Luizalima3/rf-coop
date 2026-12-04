// ===== 8010d4c0 FUN_8010d4c0 =====

void FUN_8010d4c0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar2 = FUN_800a7854();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x5c0);
  local_14 = 0x72;
  bVar1 = false;
  if ((0x20d < iVar2) && (iVar2 < 0x224)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_14 = 0x70;
  }
  else {
    bVar1 = false;
    if ((0x239 < iVar2) && (iVar2 < 0x250)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((0x24f < iVar2) && (iVar2 < 0x266)) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar1 = false;
        if ((0x223 < iVar2) && (iVar2 < 0x23a)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if ((0x27a < iVar2) && (iVar2 < 0x280)) {
            bVar1 = true;
          }
          if (!bVar1) {
            bVar1 = false;
            if ((0x27f < iVar2) && (iVar2 < 0x285)) {
              bVar1 = true;
            }
            if (!bVar1) goto LAB_8010d5b4;
          }
        }
        local_14 = 0x71;
        goto LAB_8010d5b4;
      }
    }
    local_14 = 0x6f;
  }
LAB_8010d5b4:
  local_18 = 0;
  local_10 = 0;
  iVar2 = FUN_80097da4();
  (**(code **)(**(int **)(iVar2 + 0xc) + 8))(*(int **)(iVar2 + 0xc),0x21,&local_18,3);
  return;
}
