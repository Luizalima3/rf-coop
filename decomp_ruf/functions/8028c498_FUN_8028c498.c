// ===== 8028c498 FUN_8028c498 =====

void FUN_8028c498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar3 = 0x4c;
  FUN_8000443c(-0x7fac6440,0,0x4c);
  FUN_8028b7a8();
  puVar4 = &DAT_80539bc0;
  DAT_80539be9 = 5;
  uVar5 = FUN_8028b784();
  if (DAT_80571b51 == '\0') {
    DAT_80539be8 = 0;
    DAT_80571b51 = '\x01';
  }
  uVar2 = extraout_r4;
  iVar1 = FUN_8026f178();
  if ((iVar1 == 0) &&
     (iVar1 = FUN_802b72e8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar2,
                           uVar3,param_12,param_13,param_14,param_15,param_16), iVar1 == 0)) {
    if (DAT_80571b5c == '\x01') {
      DAT_80539bd4 = DAT_80571b60;
      DAT_80539bd8 = DAT_80571b64;
    }
    else {
      DAT_80539bd4 = 0x57e;
      DAT_80539bd8 = 0x305;
    }
    DAT_80539bd0 = 0;
    DAT_80539bd1 = 0;
    DAT_80539bd2 = 0;
    DAT_80539bd3 = 0;
    DAT_80539be4 = param_9;
    if (DAT_80571b58 == 1) {
      if (DAT_80571b54 == 0) {
        puVar4 = (undefined4 *)
                 FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570dd8,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,
                              &DAT_80539bc0,param_13,param_14,param_15,param_16);
      }
      else if (DAT_80571b54 == 1) {
        puVar4 = (undefined4 *)
                 FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570ddc,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,
                              &DAT_80539bc0,param_13,param_14,param_15,param_16);
      }
    }
    else {
      puVar4 = (undefined4 *)
               FUN_802b7590(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &DAT_80570ddc,DAT_80539bd4 & 0xffff,DAT_80539bd8 & 0xffff,&DAT_80539bc0,
                            param_13,param_14,param_15,param_16);
    }
    if (-1 < (int)puVar4) {
      DAT_80539bd0 = 2;
      DAT_80539bd1 = 0x82;
      DAT_80539bd2 = 0x81;
      DAT_80539bd3 = 0;
      DAT_80570dd4 = puVar4;
      FUN_8028a0c0((undefined4 *)&DAT_80539bec);
      DAT_80539bf8 = 0;
      FUN_8028a0c0((undefined4 *)&DAT_80539bfc);
      DAT_80539c08 = 0;
      DAT_80539bdc = FUN_8028ab90(0x294,0x2d,1,(int *)0x0);
      DAT_80539bdd = FUN_8028ab90(0x708,0x1e,1,(int *)0x0);
      if ((DAT_80539bdc != -1) && (DAT_80539bdd != -1)) {
        FUN_8028b7a8();
        DAT_80539be9 = 4;
        FUN_8028b784();
        DAT_80570dd0 = 1;
      }
    }
  }
  return;
}
