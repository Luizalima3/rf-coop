// ===== 80059e28 thunk_FUN_80211c00 =====

void thunk_FUN_80211c00(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_804dfa8c != -1) {
    FUN_8004bc54(DAT_804dfa8c);
  }
  iVar2 = 0;
  puVar3 = &DAT_804dfa68;
  do {
    piVar1 = (int *)puVar3[10];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      puVar3[10] = 0;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  FUN_80211b9c();
  return;
}
