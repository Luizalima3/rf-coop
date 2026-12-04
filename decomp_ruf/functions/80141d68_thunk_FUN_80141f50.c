// ===== 80141d68 thunk_FUN_80141f50 =====

void thunk_FUN_80141f50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  iVar1 = 0;
  do {
    FUN_80141fe8(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 8;
  } while (iVar1 < 8);
  return;
}
