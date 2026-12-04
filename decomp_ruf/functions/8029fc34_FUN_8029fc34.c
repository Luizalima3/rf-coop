// ===== 8029fc34 FUN_8029fc34 =====

void FUN_8029fc34(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar5;
  int *piVar4;
  undefined2 extraout_r4;
  
  uVar5 = FUN_80255a0c();
  piVar4 = FUN_8028a274(2);
  if (piVar4 != (int *)0x0) {
    *(undefined2 *)((int)piVar4 + 2) = 0xc;
    *(undefined2 *)(piVar4 + 1) = 0;
    uVar1 = param_3[2];
    *(undefined1 *)(piVar4 + 2) = 3;
    uVar2 = param_3[1];
    *(undefined1 *)((int)piVar4 + 9) = 4;
    uVar3 = *param_3;
    *(undefined1 *)((int)piVar4 + 10) = 9;
    *(char *)((int)piVar4 + 0xb) = (char)uVar5;
    *(char *)(piVar4 + 3) = (char)((ushort)uVar5 >> 8);
    *(char *)((int)piVar4 + 0xd) = (char)extraout_r4;
    *(char *)((int)piVar4 + 0xe) = (char)((ushort)extraout_r4 >> 8);
    *(undefined1 *)((int)piVar4 + 0xf) = uVar1;
    *(undefined1 *)(piVar4 + 4) = uVar2;
    *(undefined1 *)((int)piVar4 + 0x11) = uVar3;
    *(undefined1 *)((int)piVar4 + 0x12) = param_4;
    *(undefined1 *)((int)piVar4 + 0x13) = param_5;
    FUN_8029db78((undefined2 *)piVar4);
  }
  FUN_80255a58();
  return;
}
