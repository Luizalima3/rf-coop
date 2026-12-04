// ===== 8028c7b0 FUN_8028c7b0 =====

void FUN_8028c7b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = FUN_80255a04();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  if (DAT_80539be9 == '\x02') {
    if (iVar2 == 2) {
      piVar1 = FUN_8028a274((uint)DAT_80539bdd);
      if (piVar1 != (int *)0x0) {
        *(short *)((int)piVar1 + 2) = (short)param_11;
        puVar3 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
        *(short *)(piVar1 + 1) = (short)puVar3 - ((short)piVar1 + 8);
        uVar4 = FUN_80004338((uint)puVar3,(uint)lVar5,(int)param_11);
        if ((DAT_80539bf8 < 5) && (DAT_80539bf4 == 0)) {
          iVar2 = FUN_802b7c1c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               DAT_80539bc0,(uint)DAT_80539bd0,(int)param_11,puVar3,FUN_8028c3b8,
                               piVar1);
          if (iVar2 == 0) {
            FUN_8028b7a8();
            DAT_80539bf8 = DAT_80539bf8 + 1;
            FUN_8028b784();
          }
          else {
            FUN_8028a35c((int)piVar1);
          }
        }
        else {
          FUN_8028a77c((int *)&DAT_80539bec,(int)piVar1);
        }
      }
    }
    else if (((lVar5 < 0x200000000) && (iVar2 == 0)) &&
            (piVar1 = FUN_8028a274((uint)DAT_80539bdc), piVar1 != (int *)0x0)) {
      *(short *)((int)piVar1 + 2) = (short)param_11;
      puVar3 = (undefined4 *)((int)piVar1 + 0x27U & 0xffffffe0);
      *(short *)(piVar1 + 1) = (short)puVar3 - ((short)piVar1 + 8);
      uVar4 = FUN_80004338((uint)puVar3,(uint)lVar5,(int)param_11);
      if ((DAT_80539c08 < 5) && (DAT_80539c04 == 0)) {
        iVar2 = FUN_802b8234(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             DAT_80539bc0,0x20,0,(ushort *)0x0,(ushort *)0x0,param_11,puVar3,
                             FUN_8028c2cc,piVar1);
        if (iVar2 == 0) {
          FUN_8028b7a8();
          DAT_80539c08 = DAT_80539c08 + 1;
          FUN_8028b784();
        }
        else {
          FUN_8028a35c((int)piVar1);
        }
      }
      else {
        FUN_8028a77c((int *)&DAT_80539bfc,(int)piVar1);
      }
    }
  }
  FUN_80255a50();
  return;
}
