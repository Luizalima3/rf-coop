// ===== 8016a2c8 FUN_8016a2c8 =====

void FUN_8016a2c8(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 0x1670) == 0) {
    piVar1 = FUN_800d7768(0xf2,(undefined4 *)(param_2 + 0xcf4),&DAT_804b15c0,(float *)&DAT_804890c8)
    ;
    *(int **)(param_2 + 0x1670) = piVar1;
  }
  *(undefined4 *)(param_2 + 0xe94) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x24000000;
  return;
}
