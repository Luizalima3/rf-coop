// ===== 800309e0 FUN_800309e0 =====

void FUN_800309e0(float *param_1,char *param_2,int param_3)

{
  ushort uVar1;
  int *piVar2;
  float fVar3;
  
  FUN_80233c84((double)*(float *)(param_2 + 0x2c),(double)*(float *)(param_2 + 0x30),
               (double)*(float *)(param_2 + 0x34),param_1);
  FUN_80042250(param_1,(float *)(param_2 + 0x3c));
  FUN_80042190(param_1,(float *)(param_2 + 0x4c));
  param_1[0x14] = (float)param_1;
  param_1[0x19] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0x11] = 0.0;
  uVar1 = *(ushort *)(param_2 + 0x5c);
  *(ushort *)(param_1 + 0xd) = uVar1;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(char *)((int)param_1 + 0x37) = param_2[0x60];
  param_1[0xf] = (float)param_2;
  param_1[0x15] = (float)(param_2 + 0x14);
  *(ushort *)(param_1 + 0xd) = uVar1 | 0x2000;
  FUN_8007b13c((int)param_1,(undefined1 *)0x0);
  param_1[0x18] = 0.0;
  if (param_3 != 0) {
    piVar2 = FUN_80038e04(param_3,param_2);
    param_1[0xe] = (float)piVar2;
  }
  if ((param_1[0xe] != 0.0) && (fVar3 = *(float *)((int)param_1[0xe] + 0x1c), fVar3 != 0.0)) {
    uVar1 = *(ushort *)(param_1 + 0xd);
    param_1[0x15] = fVar3;
    *(ushort *)(param_1 + 0xd) = uVar1 | 0x1000;
    if (*(int *)((int)fVar3 + 0x20) != 0) {
      *(ushort *)(param_1 + 0xd) = uVar1 | 0x1100;
    }
  }
  return;
}
