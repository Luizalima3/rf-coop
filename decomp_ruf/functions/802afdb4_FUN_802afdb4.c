// ===== 802afdb4 FUN_802afdb4 =====

void FUN_802afdb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_r6;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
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
    uVar5 = 0x73;
    *(byte *)((int)piVar3 + 0x11) = (cVar1 == '\0') << 1 | 1U | (byte)((int)uVar7 << 2);
    *(undefined1 *)((int)piVar3 + 0x12) = 0x73;
    *(undefined1 *)((int)piVar3 + 0x13) = 1;
    uVar4 = FUN_802b134c(3,(byte *)((int)piVar3 + 0x11));
    *(char *)(piVar3 + 5) = (char)uVar4;
    *(undefined2 *)((int)piVar3 + 2) = 4;
    FUN_802b1ac8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)piVar3,
                 uVar5,in_r6,in_r7,in_r8,in_r9,in_r10);
  }
  FUN_80255a58();
  return;
}
