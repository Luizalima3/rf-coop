// ===== 80049500 FUN_80049500 =====

void FUN_80049500(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_28;
  int local_24;
  
  iVar3 = 0;
  iVar1 = DAT_803c1e00;
  local_28 = param_1;
  do {
    local_24 = iVar3;
    FUN_800495cc((int *)&local_28);
    if ((iVar3 + DAT_803c1e04) - ((uint)(iVar3 + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 ==
        DAT_803c1d90 - 1) {
      if ((DAT_803c1de6 & 1) == 0) {
        if (iVar3 < 2) {
          FUN_80046720(1);
        }
        FUN_8022fe50(-0x7fc3b148);
        iVar2 = iVar1;
      }
      else {
        iVar2 = *local_28;
        local_28 = DAT_803c1df8;
      }
    }
    else {
      iVar2 = *local_28;
      local_28 = (int *)((int)local_28 + iVar1);
    }
    if (iVar3 == 2) {
      FUN_80046720(1);
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar2;
  } while( true );
}
