// ===== 8026e7d0 FUN_8026e7d0 =====

int FUN_8026e7d0(char *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 == (char *)0x0) || (iVar1 = FUN_8026ed48(param_1,0x40), iVar1 == 0x40)) {
    iVar1 = -0x65;
  }
  else {
    pcVar2 = (char *)thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
    if (pcVar2 == (char *)0x0) {
      iVar1 = -0x16;
    }
    else {
      FUN_80004338((uint)pcVar2,(uint)param_1,iVar1 + 1);
      iVar1 = FUN_8026f5f8(pcVar2,param_2);
    }
  }
  if (pcVar2 != (char *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)pcVar2);
  }
  return iVar1;
}
