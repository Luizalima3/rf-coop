// ===== 8028c200 FUN_8028c200 =====

void FUN_8028c200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  ushort uVar3;
  int iVar2;
  undefined4 *puVar4;
  
  do {
    piVar1 = FUN_8028a274((uint)DAT_80539bdc);
  } while (piVar1 == (int *)0x0);
  *(undefined2 *)piVar1 = 0x1000;
  puVar4 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
  *(undefined2 *)((int)piVar1 + 2) = 0;
  *(short *)(piVar1 + 1) = (short)puVar4 - ((short)piVar1 + 8);
  uVar3 = FUN_8028a4cc((int)piVar1);
  iVar2 = FUN_802b7b34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                       (uint)DAT_80539bd2,(uVar3 - 0x28) - (uint)*(ushort *)(piVar1 + 1),puVar4,
                       FUN_8028bf50,piVar1);
  if (iVar2 != 0) {
    FUN_8028a35c((int)piVar1);
  }
  DAT_80539beb = 1;
  return;
}
