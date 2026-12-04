// ===== 8008d340 FUN_8008d340 =====

void FUN_8008d340(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 1) == 3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    iVar1 = FUN_8008dbc4((uint)*(byte *)(param_1 + 1),(uint)*(byte *)(param_1 + 2),
                         (uint)*(byte *)(param_1 + 3));
    if ((&DAT_80472b32)[iVar1 * 4] == '\0') {
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 3;
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0x7f;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf0;
  return;
}
