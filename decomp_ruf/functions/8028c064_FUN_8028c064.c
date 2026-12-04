// ===== 8028c064 FUN_8028c064 =====

void FUN_8028c064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10)

{
  uint uVar1;
  int *piVar2;
  ushort uVar4;
  int iVar3;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (DAT_80539be9 == '\x02') {
    if (param_9 < 1) {
      uVar6 = FUN_8028a35c(param_10);
    }
    else {
      *(short *)(param_10 + 2) = (short)param_9;
      piVar2 = FUN_8028a274(3);
      if (piVar2 == (int *)0x0) {
        uVar6 = FUN_8028a35c(param_10);
      }
      else {
        uVar6 = FUN_80004338((uint)piVar2,param_10,
                             ((uint)*(ushort *)(param_10 + 2) + (uint)*(ushort *)(param_10 + 4) + 8
                             & 0xfffffffc) + 4);
        iVar3 = FUN_802a8360(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if ((iVar3 != 0) && (uVar1 = FUN_802a8530(), (uVar1 & 0xff) != 0)) {
          FUN_80228118();
        }
        uVar6 = FUN_8028a35c(param_10);
      }
    }
    do {
      piVar2 = FUN_8028a274((uint)DAT_80539bdd);
    } while (piVar2 == (int *)0x0);
    *(undefined2 *)piVar2 = 0x1100;
    puVar5 = (undefined4 *)((int)piVar2 + 0x27U & 0xffffffe0);
    *(undefined2 *)((int)piVar2 + 2) = 0;
    *(short *)(piVar2 + 1) = (short)puVar5 - ((short)piVar2 + 8);
    uVar4 = FUN_8028a4cc((int)piVar2);
    iVar3 = FUN_802b7ba8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
                         (uint)DAT_80539bd1,(uVar4 - 0x28) - (uint)*(ushort *)(piVar2 + 1),puVar5,
                         FUN_8028c064,piVar2);
    if (iVar3 != 0) {
      FUN_8028a35c((int)piVar2);
    }
  }
  else {
    FUN_8028a35c(param_10);
    FUN_8028aed8();
    DAT_80539bdd = 0xff;
  }
  return;
}
