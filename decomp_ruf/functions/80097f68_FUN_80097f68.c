// ===== 80097f68 FUN_80097f68 =====

void FUN_80097f68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 extraout_f1_08;
  undefined8 extraout_f1_09;
  undefined8 extraout_f1_10;
  undefined8 extraout_f1_11;
  undefined8 extraout_f1_12;
  undefined8 extraout_f1_13;
  undefined8 extraout_f1_14;
  undefined8 extraout_f1_15;
  undefined8 extraout_f1_16;
  undefined8 extraout_f1_17;
  undefined8 extraout_f1_18;
  undefined8 extraout_f1_19;
  undefined8 extraout_f1_20;
  undefined8 extraout_f1_21;
  undefined8 extraout_f1_22;
  undefined8 extraout_f1_23;
  undefined8 extraout_f1_24;
  undefined8 extraout_f1_25;
  undefined8 extraout_f1_26;
  undefined8 extraout_f1_27;
  undefined8 extraout_f1_28;
  undefined8 extraout_f1_29;
  undefined8 extraout_f1_30;
  undefined8 extraout_f1_31;
  undefined8 extraout_f1_32;
  undefined8 extraout_f1_33;
  undefined8 extraout_f1_34;
  undefined8 extraout_f1_35;
  undefined8 extraout_f1_36;
  undefined8 extraout_f1_37;
  undefined8 extraout_f1_38;
  undefined8 extraout_f1_39;
  undefined8 extraout_f1_40;
  undefined8 extraout_f1_41;
  undefined8 extraout_f1_42;
  undefined8 extraout_f1_43;
  undefined8 extraout_f1_44;
  
  FUN_800996e4(param_9);
  FUN_800efb40();
  piVar1 = FUN_801567a0();
  uVar7 = (**(code **)(*piVar1 + 8))();
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x84,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_00;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x84);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x84,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_800ab784(puVar2);
  }
  param_9[0x13] = puVar2;
  puVar2[4] = 1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,200,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_02;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,200);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,200,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_01;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800ac720(puVar2);
  }
  param_9[2] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x333c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_04;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x333c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x333c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_03;
  }
  if (piVar1 != (int *)0x0) {
    FUN_800a29d0(piVar1);
  }
  *param_9 = piVar1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_06;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_05;
  }
  param_9[1] = iVar3;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x44);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800ed1c0(puVar2);
  }
  param_9[3] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80109b9c(puVar2);
  }
  param_9[4] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x38c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80116e88(puVar2);
  }
  param_9[5] = puVar2;
  puVar2 = (undefined4 *)FUN_801a619c(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_801a62b8(puVar2);
  }
  param_9[6] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x880,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_08;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x880);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x880,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_07;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801598a0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2);
  }
  param_9[0x10] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x4a4,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_10;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x4a4);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x4a4,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_09;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800c9698(puVar2);
  }
  param_9[0x11] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar4 = (undefined2 *)FUN_80040cd8(*piVar1,0x1c0,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_12;
    }
    else {
      puVar4 = (undefined2 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c0);
    }
  }
  else {
    puVar4 = (undefined2 *)FUN_80040db8(*piVar1,0x1c0,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_11;
  }
  if (puVar4 != (undefined2 *)0x0) {
    FUN_800cdeb4(puVar4);
  }
  param_9[0x14] = puVar4;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_14;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_13;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010b9ac(puVar2);
  }
  param_9[7] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_16;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_15;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010f154(puVar2);
  }
  param_9[8] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,8,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_18;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,8,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_17;
  }
  if (piVar1 != (int *)0x0) {
    FUN_80114a04(piVar1);
  }
  param_9[9] = piVar1;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x1810,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_20;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1810);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x1810,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_19;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8010c300(puVar2);
  }
  param_9[0x15] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x480,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_22;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x480);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x480,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_21;
  }
  if (iVar3 != 0) {
    uVar7 = FUN_8010c838(iVar3);
  }
  param_9[0x16] = iVar3;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar1,0x80,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_24;
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar1 + 9),0x20,0x80);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar1,0x80,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_23;
  }
  if (iVar3 != 0) {
    FUN_8010ec7c(iVar3);
  }
  param_9[0x17] = iVar3;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_26;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_25;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011b0e4(puVar2);
  }
  param_9[10] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x60,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_28;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x60);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x60,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_27;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011bb64(puVar2);
  }
  param_9[0xb] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x4bc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_30;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x4bc);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x4bc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_29;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8015c610(puVar2);
  }
  param_9[0xc] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80121540(puVar2);
  }
  param_9[0xf] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0xc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_32;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0xc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_31;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8013c8d8(puVar2);
  }
  param_9[0xd] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x110,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_34;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x110);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x110,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_33;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80141400(puVar2);
  }
  param_9[0xe] = puVar2;
  puVar2 = (undefined4 *)FUN_800ef9c0(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800adcb8(puVar2);
  }
  param_9[0x12] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar5 = (undefined1 *)FUN_80040cd8(*piVar1,0x9cc,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_36;
    }
    else {
      puVar5 = (undefined1 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x9cc);
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_80040db8(*piVar1,0x9cc,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_35;
  }
  if (puVar5 != (undefined1 *)0x0) {
    FUN_802125bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,param_9);
  }
  param_9[0x18] = puVar5;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x28c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_38;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x28c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x28c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_37;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8019e328(puVar2);
  }
  param_9[0x19] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_40;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_39;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f9134(puVar2);
  }
  param_9[0x1a] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x174,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_42;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x174);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x174,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_41;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8020e97c(puVar2);
  }
  param_9[0x1b] = puVar2;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x74c,piVar1[3],piVar1 + 6);
      uVar7 = extraout_f1_44;
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x74c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x74c,piVar1[3],piVar1 + 6);
    uVar7 = extraout_f1_43;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80221fe8(puVar2);
  }
  param_9[0x1c] = puVar2;
  uVar6 = FUN_80097e68(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (uVar6 != 0) {
    FUN_800ed290(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3]);
  }
  return;
}
