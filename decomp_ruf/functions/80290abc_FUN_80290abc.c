// ===== 80290abc FUN_80290abc =====

void FUN_80290abc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a0c();
  piVar2 = FUN_8028a0d4(0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)piVar2 = 0x109;
    *(undefined1 *)((int)piVar2 + 0xe) = extraout_r4;
    *(undefined2 *)(piVar2 + 4) = param_3;
    *(undefined1 *)((int)piVar2 + 0x12) = param_4;
    FUN_8028d2a4((undefined1 *)(piVar2 + 2),puVar1);
    FUN_8028d750((int)piVar2);
  }
  FUN_80255a58();
  return;
}
