// ===== 8015f434 FUN_8015f434 =====

void FUN_8015f434(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined2 *param_9)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = (int *)FUN_800545e4();
  puVar3 = (undefined2 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x369
                        ,1,0,0xffffffff);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar6 = 0;
  iVar7 = 6;
  puVar1 = puVar3;
  puVar5 = param_9;
  do {
    puVar4 = puVar1;
    iVar6 = iVar6 + 0x10;
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    puVar5[3] = puVar4[3];
    puVar5[4] = puVar4[4];
    puVar5[5] = puVar4[5];
    puVar5[6] = puVar4[6];
    puVar5[7] = puVar4[7];
    puVar5[8] = puVar4[8];
    puVar5[9] = puVar4[9];
    puVar5[10] = puVar4[10];
    puVar5[0xb] = puVar4[0xb];
    puVar5[0xc] = puVar4[0xc];
    puVar5[0xd] = puVar4[0xd];
    puVar5[0xe] = puVar4[0xe];
    puVar5[0xf] = puVar4[0xf];
    puVar5[0x10] = puVar4[0x10];
    puVar5[0x11] = puVar4[0x11];
    puVar5[0x12] = puVar4[0x12];
    puVar5[0x13] = puVar4[0x13];
    puVar5[0x14] = puVar4[0x14];
    puVar5[0x15] = puVar4[0x15];
    puVar5[0x16] = puVar4[0x16];
    puVar5[0x17] = puVar4[0x17];
    puVar5[0x18] = puVar4[0x18];
    puVar5[0x19] = puVar4[0x19];
    puVar5[0x1a] = puVar4[0x1a];
    puVar5[0x1b] = puVar4[0x1b];
    puVar5[0x1c] = puVar4[0x1c];
    puVar5[0x1d] = puVar4[0x1d];
    puVar5[0x1e] = puVar4[0x1e];
    puVar5[0x1f] = puVar4[0x1f];
    puVar5 = puVar5 + 0x20;
    iVar7 = iVar7 + -1;
    puVar1 = puVar4 + 0x20;
  } while (iVar7 != 0);
  puVar1 = param_9 + iVar6 * 2;
  *puVar1 = puVar4[0x20];
  puVar1[1] = puVar4[0x21];
  puVar1[2] = puVar4[0x22];
  puVar1[3] = puVar4[0x23];
  puVar1[4] = puVar4[0x24];
  puVar1[5] = puVar4[0x25];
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
