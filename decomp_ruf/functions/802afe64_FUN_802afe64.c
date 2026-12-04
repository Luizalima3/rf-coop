// ===== 802afe64 FUN_802afe64 =====

void FUN_802afe64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  cVar1 = *(char *)(iVar2 + 0x6d);
  uVar6 = extraout_f1;
  piVar3 = FUN_8028a274(2);
  if (piVar3 != (int *)0x0) {
    *(undefined2 *)(piVar3 + 1) = 9;
    uVar5 = (uint)(cVar1 == '\0') << 1 | 1;
    *(byte *)((int)piVar3 + 0x11) = (byte)uVar5 | (byte)((int)uVar7 << 2);
    *(byte *)((int)piVar3 + 0x12) =
         (char)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7 & 0x10U | 0xf
    ;
    *(undefined1 *)((int)piVar3 + 0x13) = 1;
    uVar4 = FUN_802b134c(3,(byte *)((int)piVar3 + 0x11));
    *(char *)(piVar3 + 5) = (char)uVar4;
    *(undefined2 *)((int)piVar3 + 2) = 4;
    FUN_802b1ac8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)piVar3,
                 uVar5,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_80255a58();
  return;
}
