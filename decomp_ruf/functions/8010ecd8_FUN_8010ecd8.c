// ===== 8010ecd8 FUN_8010ecd8 =====

void FUN_8010ecd8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == DAT_80339488) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_8033948c) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_80339490) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_80339494) {
    iVar2 = 1;
  }
  puVar1 = (undefined4 *)(param_3 + iVar2 * 4);
  if (param_4 < 1) {
    return;
  }
  do {
    if (param_1[1] != 0) {
      *puVar1 = *param_1;
    }
    param_1 = param_1 + 2;
    puVar1 = puVar1 + 1;
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  return;
}
