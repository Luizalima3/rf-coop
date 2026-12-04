// ===== 802b06f4 FUN_802b06f4 =====

void FUN_802b06f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  cVar1 = *(char *)(iVar2 + 0x6d);
  uVar6 = extraout_f1;
  piVar3 = FUN_8028a274(2);
  if (piVar3 != (int *)0x0) {
    uVar5 = 9;
    *(undefined2 *)(piVar3 + 1) = 9;
    *(byte *)((int)piVar3 + 0x11) = (cVar1 != '\0') << 1 | 1U | (byte)((int)uVar7 << 2);
    *(undefined1 *)((int)piVar3 + 0x12) = 0xff;
    *(undefined1 *)((int)piVar3 + 0x13) = 1;
    *(undefined1 *)(piVar3 + 5) = param_11;
    uVar4 = FUN_802b134c(2,(byte *)((int)piVar3 + *(ushort *)(piVar3 + 1) + 8));
    *(char *)((int)piVar3 + 0x15) = (char)uVar4;
    *(undefined2 *)((int)piVar3 + 2) = 5;
    FUN_802b1ac8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)piVar3,
                 uVar5,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_80255a58();
  return;
}
