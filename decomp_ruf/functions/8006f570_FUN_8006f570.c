// ===== 8006f570 FUN_8006f570 =====

void FUN_8006f570(double param_1,double param_2,int param_3,int param_4,undefined4 *param_5,
                 int *param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar3 = param_5[2];
  *(int *)(param_3 + 4) = param_4;
  *(undefined4 *)(param_3 + 8) = uVar1;
  *(undefined4 *)(param_3 + 0xc) = uVar2;
  *(undefined4 *)(param_3 + 0x10) = uVar3;
  *(undefined4 *)(param_3 + 0x14) = uVar1;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = uVar3;
  *(float *)(param_3 + 0x20) = (float)param_1;
  *(float *)(param_3 + 0x24) = (float)param_2;
  *(undefined4 *)(param_3 + 0x30) = param_8;
  *(int **)(param_3 + 0x2c) = param_6;
  *(int *)(param_3 + 0x34) = param_7;
  *(undefined4 *)(param_3 + 0xe0) = 4;
  if (param_6 != (int *)0x0) {
    if (param_6[0x2e] == 0) {
      *(undefined4 *)(param_3 + 0xe0) = 1;
    }
    else if (param_6[0x2e] == 2) {
      iVar5 = (**(code **)(*param_6 + 0x140))(param_6);
      if (iVar5 == 0) {
        *(undefined4 *)(param_3 + 0xe0) = 2;
      }
      else {
        *(undefined4 *)(param_3 + 0xe0) = 3;
      }
    }
  }
  FUN_8007ae84((undefined4 *)(param_3 + 0x68));
  FUN_8007ae84((undefined4 *)(param_3 + 0x84));
  FUN_8007ae84((undefined4 *)(param_3 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_3 + 0xc4));
  fVar4 = FLOAT_805726f8;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(float *)(param_3 + 0xa4) = fVar4;
  FUN_8000443c(param_3 + 100,0,4);
  if (param_4 == 0) {
    *(uint *)(param_3 + 100) = *(uint *)(param_3 + 100) | 0x80000000;
  }
  if (param_7 == 1) {
    piVar6 = FUN_800d7768(0x13,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(param_3 + 0x3c) = piVar6;
  }
  else if (param_7 != 3) {
    if (param_7 == 2) {
      FUN_800d783c(0x19,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else if (param_7 == 4) {
      piVar6 = FUN_800d7768(0x56,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(param_3 + 0x3c) = piVar6;
      *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 0x10000;
    }
    else if (param_7 == 5) {
      piVar6 = FUN_800d7768(0x26,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(param_3 + 0x3c) = piVar6;
    }
  }
  return;
}
