// ===== 8004cfac FUN_8004cfac =====

void FUN_8004cfac(int *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  
  *param_1 = param_2;
  if ((param_1[0x3e] & 1U) == 0) {
    FUN_800423e8((float *)(param_1 + 10),(float *)(param_1 + 1),(float *)(param_1 + 4),
                 (int)*(short *)((int)param_1 + 0xda));
  }
  else {
    FUN_80042290((float *)(param_1 + 10),(float *)(param_1 + 1),(float *)(param_1 + 4),
                 (float *)(param_1 + 7));
  }
  if (param_2 == 1) {
    FUN_8004cef8((int)param_1);
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      FUN_8004cea0((int)param_1);
    }
  }
  else if (param_2 < 3) {
    FUN_8004cf88((int)param_1);
  }
  iVar5 = 4;
  piVar4 = param_1;
  do {
    piVar4[0x26] = (int)((float)param_1[0x12] * (float)piVar4[0x18] +
                        (float)param_1[10] * (float)piVar4[0x16] +
                        (float)param_1[0xe] * (float)piVar4[0x17]);
    piVar4[0x27] = (int)((float)param_1[0x13] * (float)piVar4[0x18] +
                        (float)param_1[0xb] * (float)piVar4[0x16] +
                        (float)param_1[0xf] * (float)piVar4[0x17]);
    piVar4[0x28] = (int)((float)param_1[0x14] * (float)piVar4[0x18] +
                        (float)param_1[0xc] * (float)piVar4[0x16] +
                        (float)param_1[0x10] * (float)piVar4[0x17]);
    piVar4[0x29] = (int)((float)piVar4[0x19] +
                        (float)param_1[0x15] * (float)piVar4[0x18] +
                        (float)param_1[0xd] * (float)piVar4[0x16] +
                        (float)param_1[0x11] * (float)piVar4[0x17]);
    dVar3 = DOUBLE_80572208;
    piVar4 = piVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2)) - DOUBLE_80572208;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) - DOUBLE_80572208;
  param_1[0x47] =
       (int)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) - DOUBLE_80572208
                   );
  param_1[0x48] = (int)(float)dVar1;
  param_1[0x49] = (int)(float)dVar2;
  param_1[0x4a] =
       (int)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6)) - dVar3);
  param_1[0x4b] = param_1[0x3a];
  param_1[0x4c] = param_1[0x3b];
  if (param_2 == 0) {
    param_1[0x40] = (int)FLOAT_805721e0;
    param_1[0x41] = param_1[0x16];
    param_1[0x42] = param_1[0x18];
    param_1[0x43] = param_1[0x1b];
    param_1[0x44] = param_1[0x1c];
    param_1[0x45] = param_1[0x20];
    param_1[0x46] = param_1[0x21];
  }
  else {
    param_1[0x40] = (int)FLOAT_805721e8;
    param_1[0x41] = param_1[0x16];
    param_1[0x42] = param_1[0x19];
    param_1[0x43] = param_1[0x1b];
    param_1[0x44] = param_1[0x1d];
    param_1[0x45] = param_1[0x20];
    param_1[0x46] = param_1[0x21];
  }
  return;
}
