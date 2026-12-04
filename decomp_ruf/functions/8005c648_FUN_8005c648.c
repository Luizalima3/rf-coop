// ===== 8005c648 FUN_8005c648 =====

undefined4
FUN_8005c648(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  undefined *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined8 uVar10;
  
  fVar1 = FLOAT_80572430;
  *(undefined4 *)(param_9 + 0x18) = 0;
  *(undefined4 *)(param_9 + 0x24) = 0;
  dVar9 = (double)(fVar1 * DAT_804b9e00);
  if ((int)(-DAT_804b9dfc | DAT_804b9dfc) < 0) {
    dVar9 = (double)FUN_802f7194(dVar9,DAT_804b9dfc,0x96);
  }
  if (DAT_805711a8 == 0) {
    dVar9 = (double)FUN_80097aac(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 -0x7fc2d608);
  }
  DAT_8057115c = DAT_80571158;
  FUN_80071230(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800532c0();
  piVar3 = (int *)FUN_8005a0c8();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      param_12 = piVar3 + 6;
      iVar6 = piVar3[3];
      puVar4 = (undefined1 *)FUN_80040cd8(*piVar3,0x2ec,iVar6,param_12);
    }
    else {
      iVar6 = 0x2ec;
      puVar4 = (undefined1 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x2ec);
    }
  }
  else {
    param_12 = piVar3 + 6;
    iVar6 = piVar3[3];
    puVar4 = (undefined1 *)FUN_80040db8(*piVar3,0x2ec,iVar6,param_12);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_8005a000((int)puVar4);
  }
  *(undefined1 **)(param_9 + 0x14) = puVar4;
  uVar10 = FUN_8005a0d4(puVar4);
  if (DAT_805711a8 == 0) {
    FUN_80074fd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,0,iVar6
                 ,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar10 = FUN_80097b64(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         );
    FUN_80074fd4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,
                 (uint)DAT_80492c5d,iVar6,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_8057115c);
  uVar5 = FUN_8003c20c();
  DAT_80571124 = (uint)(uVar5 != 0);
  FUN_80035b6c(-(uint)(uVar5 != 0) >> 0x1f);
  FUN_800523b0((double)FLOAT_80572434,0,6);
  DAT_805710d8 = 0;
  *(undefined4 *)(param_9 + 0xc) = 0;
  iVar7 = 0;
  iVar6 = 0;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  *(undefined4 *)(param_9 + 0x28) = 0;
  iVar8 = 10;
  do {
    if (*(int *)((int)&DAT_803cc1cc + iVar6) == 0) {
      *(undefined4 *)((int)&DAT_803cc1cc + iVar6) = 1;
      FUN_800d3704((int)(&DAT_803cba90 + iVar6));
      puVar2 = &DAT_803cba90 + iVar7 * 0x740;
      goto LAB_8005c850;
    }
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x740;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar2 = (undefined *)0x0;
LAB_8005c850:
  *(undefined **)(param_9 + 0x30) = puVar2;
  return 1;
}
