// ===== 80302378 FUN_80302378 =====

bool FUN_80302378(int param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (ushort *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x28),*(int *)(iVar2 + 0x2c),iVar2);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*puVar1;
    param_2[1] = (uint)puVar1[1];
    param_2[2] = (uint)puVar1[2];
    param_2[3] = (uint)puVar1[3];
    param_2[4] = (uint)puVar1[4];
    param_2[5] = (uint)puVar1[5];
    param_2[6] = (uint)puVar1[6];
  }
  return param_2 != (uint *)0x0;
}
