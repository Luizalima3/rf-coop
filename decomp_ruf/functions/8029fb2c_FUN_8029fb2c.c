// ===== 8029fb2c FUN_8029fb2c =====

bool FUN_8029fb2c(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = FUN_8028a274(2);
  if (piVar4 != (int *)0x0) {
    *(undefined2 *)((int)piVar4 + 2) = 8;
    *(undefined2 *)(piVar4 + 1) = 0;
    uVar1 = param_1[2];
    *(undefined1 *)(piVar4 + 2) = 1;
    uVar2 = param_1[1];
    *(undefined1 *)((int)piVar4 + 9) = 4;
    uVar3 = *param_1;
    *(undefined1 *)((int)piVar4 + 10) = 5;
    *(undefined1 *)((int)piVar4 + 0xb) = uVar1;
    *(undefined1 *)(piVar4 + 3) = uVar2;
    *(undefined1 *)((int)piVar4 + 0xd) = uVar3;
    *(undefined1 *)((int)piVar4 + 0xe) = param_2;
    *(undefined1 *)((int)piVar4 + 0xf) = param_3;
    FUN_8029db78((undefined2 *)piVar4);
  }
  return piVar4 != (int *)0x0;
}
