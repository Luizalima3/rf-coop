// ===== 80090640 FUN_80090640 =====

void FUN_80090640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  piVar2 = (int *)FUN_800545e4();
  uVar6 = 0;
  piVar8 = (int *)0x0;
  uVar9 = 0xffffffff;
  uVar11 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x371
                        ,0,0,0xffffffff);
  puVar3 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar11,
               uVar6,piVar8,uVar9,in_r8,in_r9,in_r10);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar7 = 0;
  iVar10 = 0x12;
  iVar4 = param_9;
  puVar1 = puVar3;
  do {
    puVar5 = puVar1;
    iVar7 = iVar7 + 8;
    *(undefined1 *)(iVar4 + 0xc60) = *puVar5;
    *(undefined1 *)(iVar4 + 0xc61) = puVar5[1];
    *(undefined1 *)(iVar4 + 0xc62) = puVar5[2];
    *(undefined1 *)(iVar4 + 0xc63) = puVar5[3];
    *(undefined1 *)(iVar4 + 0xc64) = puVar5[4];
    *(undefined1 *)(iVar4 + 0xc65) = puVar5[5];
    *(undefined1 *)(iVar4 + 0xc66) = puVar5[6];
    *(undefined1 *)(iVar4 + 0xc67) = puVar5[7];
    *(undefined1 *)(iVar4 + 0xc68) = puVar5[8];
    *(undefined1 *)(iVar4 + 0xc69) = puVar5[9];
    *(undefined1 *)(iVar4 + 0xc6a) = puVar5[10];
    *(undefined1 *)(iVar4 + 0xc6b) = puVar5[0xb];
    *(undefined1 *)(iVar4 + 0xc6c) = puVar5[0xc];
    *(undefined1 *)(iVar4 + 0xc6d) = puVar5[0xd];
    *(undefined1 *)(iVar4 + 0xc6e) = puVar5[0xe];
    *(undefined1 *)(iVar4 + 0xc6f) = puVar5[0xf];
    *(undefined1 *)(iVar4 + 0xc70) = puVar5[0x10];
    *(undefined1 *)(iVar4 + 0xc71) = puVar5[0x11];
    *(undefined1 *)(iVar4 + 0xc72) = puVar5[0x12];
    *(undefined1 *)(iVar4 + 0xc73) = puVar5[0x13];
    *(undefined1 *)(iVar4 + 0xc74) = puVar5[0x14];
    *(undefined1 *)(iVar4 + 0xc75) = puVar5[0x15];
    *(undefined1 *)(iVar4 + 0xc76) = puVar5[0x16];
    *(undefined1 *)(iVar4 + 0xc77) = puVar5[0x17];
    *(undefined1 *)(iVar4 + 0xc78) = puVar5[0x18];
    *(undefined1 *)(iVar4 + 0xc79) = puVar5[0x19];
    *(undefined1 *)(iVar4 + 0xc7a) = puVar5[0x1a];
    *(undefined1 *)(iVar4 + 0xc7b) = puVar5[0x1b];
    *(undefined1 *)(iVar4 + 0xc7c) = puVar5[0x1c];
    *(undefined1 *)(iVar4 + 0xc7d) = puVar5[0x1d];
    *(undefined1 *)(iVar4 + 0xc7e) = puVar5[0x1e];
    *(undefined1 *)(iVar4 + 0xc7f) = puVar5[0x1f];
    iVar4 = iVar4 + 0x20;
    iVar10 = iVar10 + -1;
    puVar1 = puVar5 + 0x20;
  } while (iVar10 != 0);
  iVar4 = param_9 + iVar7 * 4;
  *(undefined1 *)(iVar4 + 0xc60) = puVar5[0x20];
  *(undefined1 *)(iVar4 + 0xc61) = puVar5[0x21];
  *(undefined1 *)(iVar4 + 0xc62) = puVar5[0x22];
  *(undefined1 *)(iVar4 + 0xc63) = puVar5[0x23];
  *(undefined1 *)(iVar4 + 0xc64) = puVar5[0x24];
  *(undefined1 *)(iVar4 + 0xc65) = puVar5[0x25];
  *(undefined1 *)(iVar4 + 0xc66) = puVar5[0x26];
  *(undefined1 *)(iVar4 + 0xc67) = puVar5[0x27];
  *(undefined1 *)(iVar4 + 0xc68) = puVar5[0x28];
  *(undefined1 *)(iVar4 + 0xc69) = puVar5[0x29];
  *(undefined1 *)(iVar4 + 0xc6a) = puVar5[0x2a];
  *(undefined1 *)(iVar4 + 0xc6b) = puVar5[0x2b];
  *(undefined1 *)(iVar4 + 0xc6c) = puVar5[0x2c];
  *(undefined1 *)(iVar4 + 0xc6d) = puVar5[0x2d];
  *(undefined1 *)(iVar4 + 0xc6e) = puVar5[0x2e];
  *(undefined1 *)(iVar4 + 0xc6f) = puVar5[0x2f];
  *(undefined1 *)(iVar4 + 0xc70) = puVar5[0x30];
  *(undefined1 *)(iVar4 + 0xc71) = puVar5[0x31];
  *(undefined1 *)(iVar4 + 0xc72) = puVar5[0x32];
  *(undefined1 *)(iVar4 + 0xc73) = puVar5[0x33];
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
