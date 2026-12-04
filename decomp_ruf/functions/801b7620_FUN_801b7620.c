// ===== 801b7620 FUN_801b7620 =====

void FUN_801b7620(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined *puVar3;
  
  iVar1 = FUN_801b7544(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b7544(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b8d8(*(int *)(param_1 + 0x1c) + 0x44c);
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (*(int *)(param_1 + 0x78) == 0) {
    pwVar2 = FUN_801412f8(0xd,0x5e,(int *)0x0);
    puVar3 = FUN_80052e18();
    *(undefined **)(param_1 + 0x74) = puVar3;
    if (puVar3 == (undefined *)0x0) {
      FUN_80052dc0();
      puVar3 = FUN_80052e18();
      *(undefined **)(param_1 + 0x74) = puVar3;
    }
    FUN_801f8638(*(int *)(param_1 + 0x74),(int)pwVar2,-1);
    FUN_801f89b0(*(undefined4 *)(param_1 + 0x74),0);
  }
  return;
}
