// ===== 800908c8 FUN_800908c8 =====

void FUN_800908c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  
  piVar2 = (int *)FUN_800545e4();
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar9 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x372,
                       0,0,0xffffffff);
  puVar3 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar9,
               uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar8 = 3;
  puVar4 = puVar3;
  do {
    *(undefined4 *)(param_9 + 0xeb4) = *puVar4;
    *(undefined4 *)(param_9 + 0xeb8) = puVar4[1];
    *(undefined4 *)(param_9 + 0xebc) = puVar4[2];
    *(undefined4 *)(param_9 + 0xec0) = puVar4[3];
    *(undefined4 *)(param_9 + 0xec4) = puVar4[4];
    *(undefined4 *)(param_9 + 0xec8) = puVar4[5];
    *(undefined4 *)(param_9 + 0xecc) = puVar4[6];
    *(undefined4 *)(param_9 + 0xed0) = puVar4[7];
    *(undefined4 *)(param_9 + 0xed4) = puVar4[8];
    *(undefined4 *)(param_9 + 0xed8) = puVar4[9];
    *(undefined4 *)(param_9 + 0xedc) = puVar4[10];
    *(undefined4 *)(param_9 + 0xee0) = puVar4[0xb];
    *(undefined4 *)(param_9 + 0xee4) = puVar4[0xc];
    *(undefined4 *)(param_9 + 0xee8) = puVar4[0xd];
    *(undefined4 *)(param_9 + 0xeec) = puVar4[0xe];
    *(undefined4 *)(param_9 + 0xef0) = puVar4[0xf];
    *(undefined4 *)(param_9 + 0xef4) = puVar4[0x10];
    *(undefined4 *)(param_9 + 0xef8) = puVar4[0x11];
    *(undefined4 *)(param_9 + 0xefc) = puVar4[0x12];
    *(undefined4 *)(param_9 + 0xf00) = puVar4[0x13];
    *(undefined4 *)(param_9 + 0xf04) = puVar4[0x14];
    *(undefined4 *)(param_9 + 0xf08) = puVar4[0x15];
    *(undefined4 *)(param_9 + 0xf0c) = puVar4[0x16];
    *(undefined4 *)(param_9 + 0xf10) = puVar4[0x17];
    *(undefined4 *)(param_9 + 0xf14) = puVar4[0x18];
    *(undefined4 *)(param_9 + 0xf18) = puVar4[0x19];
    *(undefined4 *)(param_9 + 0xf1c) = puVar4[0x1a];
    *(undefined4 *)(param_9 + 0xf20) = puVar4[0x1b];
    *(undefined4 *)(param_9 + 0xf24) = puVar4[0x1c];
    *(undefined4 *)(param_9 + 0xf28) = puVar4[0x1d];
    *(undefined4 *)(param_9 + 0xf2c) = puVar4[0x1e];
    *(undefined4 *)(param_9 + 0xf30) = puVar4[0x1f];
    *(undefined4 *)(param_9 + 0xf34) = puVar4[0x20];
    *(undefined4 *)(param_9 + 0xf38) = puVar4[0x21];
    *(undefined4 *)(param_9 + 0xf3c) = puVar4[0x22];
    puVar1 = puVar4 + 0x23;
    puVar4 = puVar4 + 0x24;
    *(undefined4 *)(param_9 + 0xf40) = *puVar1;
    param_9 = param_9 + 0x90;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,(int)puVar3);
  }
  return;
}
