// ===== 80250ebc FUN_80250ebc =====

void FUN_80250ebc(uint *param_1,uint *param_2,ushort param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (param_4 & 0x7fff) * 2;
  if (param_1 != param_2) {
    uVar3 = param_1[1];
    *param_2 = *param_1;
    param_2[1] = uVar3;
    uVar3 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = uVar3;
    uVar3 = param_1[5];
    param_2[4] = param_1[4];
    param_2[5] = uVar3;
    uVar3 = param_1[7];
    param_2[6] = param_1[6];
    param_2[7] = uVar3;
    uVar3 = param_1[9];
    param_2[8] = param_1[8];
    param_2[9] = uVar3;
    uVar3 = param_1[0xb];
    param_2[10] = param_1[10];
    param_2[0xb] = uVar3;
    uVar3 = param_1[0xd];
    param_2[0xc] = param_1[0xc];
    param_2[0xd] = uVar3;
    param_2[0xe] = param_1[0xe];
  }
  uVar3 = *param_1;
  *(ushort *)(param_2 + 1) = *(short *)(param_1 + 1) + (param_3 & 0x7fff) * -2;
  *(ushort *)((int)param_2 + 6) =
       *(ushort *)((int)param_1 + 6) -
       (short)((iVar2 * (uint)*(ushort *)((int)param_1 + 6)) / (uint)*(ushort *)(param_1 + 2));
  sVar1 = (short)iVar2;
  if ((param_1[5] == 0) && ((uVar3 & 3) == 0)) {
    *(ushort *)(param_2 + 2) = *(short *)(param_1 + 2) - ((ushort)param_4 & 0x7fff);
  }
  else {
    *(short *)(param_2 + 2) = *(short *)(param_1 + 2) - sVar1;
  }
  *(ushort *)((int)param_2 + 0xe) = *(short *)((int)param_1 + 0xe) + (param_3 & 0x7fff) * -2;
  if ((uVar3 & 3) == 1) {
    *(short *)(param_2 + 4) = *(short *)(param_1 + 4) - (short)((param_4 & 0x7fff) << 2);
  }
  else {
    *(short *)(param_2 + 4) = *(short *)(param_1 + 4) - sVar1;
  }
  *(ushort *)((int)param_2 + 10) = *(short *)((int)param_1 + 10) + param_3;
  *(ushort *)(param_2 + 3) = *(short *)(param_1 + 3) + (ushort)param_4;
  return;
}
