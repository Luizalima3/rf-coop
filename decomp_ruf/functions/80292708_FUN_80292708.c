// ===== 80292708 FUN_80292708 =====

void FUN_80292708(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 uint param_5)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined2 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a08();
  piVar2 = FUN_8028a0d4(0x1c);
  if (piVar2 != (int *)0x0) {
    FUN_8000443c((int)piVar2,0,0x1c);
    *(undefined2 *)piVar2 = 0x170a;
    *(undefined2 *)(piVar2 + 4) = 0xb;
    *(undefined2 *)((int)piVar2 + 6) = 0xff;
    *(undefined2 *)((int)piVar2 + 0xe) = extraout_r4;
    *(undefined1 *)((int)piVar2 + 0x12) = param_3;
    *(undefined1 *)((int)piVar2 + 0x13) = param_4;
    FUN_80004338((uint)(piVar2 + 5),param_5,8);
    FUN_8028d2a4((undefined1 *)(piVar2 + 2),puVar1);
    FUN_8028d750((int)piVar2);
  }
  FUN_80255a54();
  return;
}
