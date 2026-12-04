// ===== 80299d50 FUN_80299d50 =====

void FUN_80299d50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined2 param_11,undefined2 *param_12)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  DAT_8053f24e = (undefined2)((ulonglong)uVar8 >> 0x20);
  puVar6 = &DAT_8053f1ac;
  uVar5 = 0;
  uVar7 = extraout_f1;
  while (((sVar1 = *(short *)(puVar6 + 2), 2 < (ushort)(sVar1 - 1U) ||
          (*(char *)((int)puVar6 + 0xd) == '\0')) ||
         (((int)uVar8 != 0 && (iVar4 = FUN_802592d8((int)(puVar6 + 10),(int)uVar8,6), iVar4 != 0))))
        ) {
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 0xd;
    if (2 < uVar5) {
LAB_80299ed8:
      FUN_80255a4c();
      return;
    }
  }
  if (iVar3 == 0) {
    *(undefined2 *)(puVar6 + 2) = 4;
    *(undefined2 *)((int)puVar6 + 10) = param_11;
    if (DAT_8053f260 == '\0') {
      *(undefined1 *)((int)puVar6 + 0x2e) = 0;
      if (sVar1 == 1) {
        FUN_8029a1f8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (param_12 != (undefined2 *)0x0) {
      uVar2 = param_12[1];
      *(undefined2 *)(puVar6 + 9) = *param_12;
      *(undefined2 *)((int)puVar6 + 0x26) = uVar2;
      uVar2 = param_12[3];
      *(undefined2 *)(puVar6 + 10) = param_12[2];
      *(undefined2 *)((int)puVar6 + 0x2a) = uVar2;
      *(undefined2 *)(puVar6 + 0xb) = param_12[4];
      *(undefined2 *)((int)puVar6 + 0x2e) = param_12[5];
      *(undefined2 *)(puVar6 + 0xc) = param_12[6];
    }
    (*(code *)*puVar6)(uVar5 & 0xffff);
  }
  else if (sVar1 == 3) {
    if (iVar3 != 0x23) {
      *(undefined2 *)(puVar6 + 2) = 0;
      (*(code *)puVar6[1])(uVar5 & 0xffff);
    }
  }
  else {
    *(undefined2 *)(puVar6 + 2) = 1;
  }
  goto LAB_80299ed8;
}
