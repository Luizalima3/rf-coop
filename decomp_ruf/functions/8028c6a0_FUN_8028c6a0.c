// ===== 8028c6a0 FUN_8028c6a0 =====

void FUN_8028c6a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  ushort uVar3;
  int iVar2;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  if (((DAT_80539be9 == '\x04') && (DAT_80539bdc != -1)) && (DAT_80539bdd != 0xff)) {
    FUN_8028b7a8();
    DAT_80539be9 = '\x02';
    DAT_80539be0 = param_10;
    uVar5 = FUN_8028b784();
    uVar5 = FUN_8028c200(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    do {
      piVar1 = FUN_8028a274((uint)DAT_80539bdd);
    } while (piVar1 == (int *)0x0);
    *(undefined2 *)piVar1 = 0x1100;
    puVar4 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
    *(undefined2 *)((int)piVar1 + 2) = 0;
    *(short *)(piVar1 + 1) = (short)puVar4 - ((short)piVar1 + 8);
    uVar3 = FUN_8028a4cc((int)piVar1);
    iVar2 = FUN_802b7ba8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                         (uint)DAT_80539bd1,(uVar3 - 0x28) - (uint)*(ushort *)(piVar1 + 1),puVar4,
                         FUN_8028c064,piVar1);
    if (iVar2 != 0) {
      FUN_8028a35c((int)piVar1);
    }
    DAT_80570dd0 = 0;
  }
  return;
}
