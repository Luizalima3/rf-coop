// ===== 80049048 FUN_80049048 =====

void FUN_80049048(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_28;
  int local_24;
  
  iVar2 = 0;
  uVar1 = 0;
  iVar4 = DAT_803c1e00;
  local_28 = param_1;
  do {
    if (DAT_803c1de7 != '\0') {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        DAT_803c1e18 = DAT_803c1e18 + 1;
        if ((iVar2 + DAT_803c1e04) - ((uint)(iVar2 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
            DAT_803c1d90 - 1) {
          if ((DAT_803c1de6 & 1) == 0) break;
          iVar3 = *local_28;
          local_28 = DAT_803c1df8;
        }
        else {
          iVar3 = *local_28;
          local_28 = (int *)((int)local_28 + iVar4);
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar3;
      }
    }
    local_24 = iVar2;
    uVar1 = FUN_80049178((int *)&local_28);
    if ((iVar2 + DAT_803c1e04) - ((uint)(iVar2 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        FUN_8022fe50(-0x7fc3c4b8);
        iVar3 = iVar4;
      }
      else {
        iVar3 = *local_28;
        local_28 = DAT_803c1df8;
      }
    }
    else {
      iVar3 = *local_28;
      local_28 = (int *)((int)local_28 + iVar4);
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar3;
  } while( true );
}
