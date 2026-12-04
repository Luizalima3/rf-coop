// ===== 802ed7a8 FUN_802ed7a8 =====

void FUN_802ed7a8(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1[6];
  if ((uVar2 >> 0x1c) - 8 < 3) {
    uVar1 = FUN_802525b4((int)param_2);
    uVar2 = param_1[6];
    FUN_80252348((int)param_2,*param_1,(uint)*(ushort *)(param_1 + 2),
                 (uint)*(ushort *)((int)param_1 + 10),uVar2 >> 0x1c,uVar2 >> 0x19 & 3,
                 uVar2 >> 0x17 & 3,uVar2 >> 0x1b & 1,uVar1);
  }
  else {
    FUN_8025213c(param_2,*param_1,(uint)*(ushort *)(param_1 + 2),
                 (uint)*(ushort *)((int)param_1 + 10),uVar2 >> 0x1c,uVar2 >> 0x19 & 3,
                 uVar2 >> 0x17 & 3,uVar2 >> 0x1b & 1);
  }
  uVar2 = param_1[6];
  FUN_80252390((double)(float)param_1[3],(double)(float)param_1[4],
               (double)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 5)) -
                               DOUBLE_805774e0) * FLOAT_805774d8),param_2,uVar2 >> 0x14 & 7,
               uVar2 >> 0x13 & 1,uVar2 >> 0x12 & 1,uVar2 >> 0x11 & 1,uVar2 >> 0xf & 3);
  return;
}
