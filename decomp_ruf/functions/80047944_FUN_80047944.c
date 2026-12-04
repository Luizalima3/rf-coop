// ===== 80047944 FUN_80047944 =====

void FUN_80047944(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_803c273c * 8;
  *(undefined4 *)(&DAT_803c2714 + iVar1) = param_2;
  *(undefined4 *)(&DAT_803c2710 + iVar1) = param_1;
  DAT_803c273c = DAT_803c273c + 1;
  if (DAT_803c273c < 5) {
    return;
  }
  DAT_803c273c = 0;
  return;
}
