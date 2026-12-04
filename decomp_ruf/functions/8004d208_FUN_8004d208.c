// ===== 8004d208 FUN_8004d208 =====

void FUN_8004d208(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_8003c9d0();
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_802543b0(param_1 + 0x16,1);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      FUN_802543b0(param_1 + 0x16,0);
    }
  }
  else if (iVar1 < 3) {
    FUN_802543b0(param_1 + 0x16,1);
  }
  FUN_80254744((uint)*(ushort *)(param_1 + 0x3c),(uint)*(ushort *)((int)param_1 + 0xf2),
               (uint)*(ushort *)(param_1 + 0x3d),(uint)*(ushort *)((int)param_1 + 0xf6));
  if (puVar2[0x18] == '\0') {
    FUN_802546e8((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2))
                                - DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6))
                                - DOUBLE_80572208),(double)(float)param_1[0x3a],
                 (double)(float)param_1[0x3b]);
  }
  else {
    uVar3 = FUN_8023f380();
    FUN_802546ac((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3c)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf2))
                                - DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x3d)) -
                                DOUBLE_80572208),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0xf6))
                                - DOUBLE_80572208),(double)(float)param_1[0x3a],
                 (double)(float)param_1[0x3b],uVar3);
  }
  return;
}
