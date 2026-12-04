// ===== 8005c900 FUN_8005c900 =====

undefined4
FUN_8005c900(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  double dVar7;
  
  piVar1 = (int *)FUN_8005a0c8();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      param_12 = piVar1 + 6;
      iVar5 = piVar1[3];
      puVar2 = (undefined1 *)FUN_80040cd8(*piVar1,0x2ec,iVar5,param_12);
    }
    else {
      iVar5 = 0x2ec;
      puVar2 = (undefined1 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x2ec);
    }
  }
  else {
    param_12 = piVar1 + 6;
    iVar5 = piVar1[3];
    puVar2 = (undefined1 *)FUN_80040db8(*piVar1,0x2ec,iVar5,param_12);
  }
  if (puVar2 != (undefined1 *)0x0) {
    FUN_8005a000((int)puVar2);
  }
  *(undefined1 **)(param_9 + 0x14) = puVar2;
  uVar6 = FUN_8005a0d4(puVar2);
  if (*(int *)(param_9 + 0x10) == 0x12) {
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  else {
    if (DAT_805711ec == 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
    }
    *(int *)(param_9 + 0xc) = *(int *)(param_9 + 0x10);
    if (*(int *)(param_9 + 0x10) == 0x10) {
      iVar3 = FUN_80198e78(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar6 = extraout_f1;
      if (iVar3 == 0) {
        *(undefined4 *)(param_9 + 0xc) = 0;
      }
      else {
        while (uVar4 = FUN_80097c5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    -0x7fc2d608,0,iVar5,param_12,param_13,param_14,param_15,param_16
                                   ), uVar4 != 0) {
          uVar6 = FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                               ,0x4000,iVar5,param_12,param_13,param_14,param_15,param_16);
        }
        FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x4000,
                     iVar5,param_12,param_13,param_14,param_15,param_16);
        FUN_800c6440(DAT_804863d8,1);
        FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),4);
        FUN_800b8708(-0x7fb79258);
        DAT_8057118c = DAT_8057118c & 0xfffffdff;
      }
    }
  }
  dVar7 = (double)FLOAT_80572434;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  FUN_800523b0(dVar7,4,0xc);
  *(undefined4 *)(param_9 + 0x24) = 0;
  FUN_8005c40c(*(int *)(param_9 + 0x14),DAT_805706e8);
  if ((DAT_8057118c & 0x40) != 0) {
    FUN_800b8754(-0x7fb79258);
    FUN_800b872c(-0x7fb79258);
  }
  return 1;
}
