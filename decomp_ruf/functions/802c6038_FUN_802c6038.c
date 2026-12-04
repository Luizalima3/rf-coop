// ===== 802c6038 FUN_802c6038 =====

void FUN_802c6038(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_80547490;
  iVar3 = FUN_80226ea0(param_1);
  bVar1 = false;
  if (iVar3 == 0) {
    iVar4 = thunk_FUN_80286fb4();
    if (iVar4 != 0) {
      bVar1 = true;
      *(undefined1 *)(iVar2 + 0x91) = 1;
    }
  }
  else {
    iVar4 = thunk_FUN_80287094();
    if (iVar4 != 0) {
      bVar1 = true;
    }
  }
  if (!bVar1) {
    FUN_80226a70((int *)(iVar2 + 0x5e8));
    FUN_80226e98(iVar2 + 0x5e8,iVar3);
    FUN_8022697c(iVar2 + 0x5e8,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,FUN_802c6038);
  }
  return;
}
