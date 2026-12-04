// ===== 802db3fc FUN_802db3fc =====

void FUN_802db3fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_805475cc + (char)(&DAT_80547568)[*(int *)(param_1 + 0x18)] * 100;
  if (param_2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x7f;
    if (param_2 < 0x80) {
      iVar1 = param_2;
    }
  }
  *(int *)(iVar2 + 0x10) = iVar1;
  FUN_802da74c(iVar2);
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x40000000;
  return;
}
