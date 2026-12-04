// ===== 8029db78 FUN_8029db78 =====

void FUN_8029db78(undefined2 *param_1)

{
  short sVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  if ((param_1 != (undefined2 *)0x0) && (DAT_8053d49c != 0)) {
    FUN_8028a77c((int *)&DAT_8053d494,(int)param_1);
    param_1 = (undefined2 *)0x0;
  }
  if ((DAT_8053d4b0 == 0) && (DAT_8053dfa6 == '\0')) {
    DAT_8053d4b0 = DAT_8053d49c + 1;
  }
  while (puVar3 = param_1, DAT_8053d4b0 != 0) {
    if (param_1 == (undefined2 *)0x0) {
      param_1 = (undefined2 *)FUN_8028a9f8((int *)&DAT_8053d494);
    }
    puVar3 = (undefined2 *)0x0;
    if (param_1 == (undefined2 *)0x0) break;
    sVar1 = CONCAT11(*(undefined1 *)((int)param_1 + (ushort)param_1[2] + 9),
                     *(undefined1 *)((int)param_1 + (ushort)param_1[2] + 8));
    if (((sVar1 != 0xc03) && (sVar1 != 0xc35)) && (piVar2 = FUN_8028a274(2), piVar2 != (int *)0x0))
    {
      FUN_80004338((uint)piVar2,(uint)param_1,8);
      FUN_80004338((int)piVar2 + *(ushort *)(piVar2 + 1) + 8,(int)param_1 + (ushort)param_1[2] + 8,
                   (uint)(ushort)param_1[1]);
      FUN_8028a77c((int *)&DAT_8053d4a0,(int)piVar2);
      FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    DAT_8053d4b0 = DAT_8053d4b0 + -1;
    FUN_8028cab4(param_1,0x2000);
    param_1 = (undefined2 *)0x0;
  }
  if (puVar3 != (undefined2 *)0x0) {
    FUN_8028a77c((int *)&DAT_8053d494,(int)puVar3);
  }
  return;
}
