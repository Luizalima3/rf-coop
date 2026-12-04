// ===== 802ddaf4 FUN_802ddaf4 =====

/* WARNING: Removing unreachable block (ram,0x802ddb40) */

void FUN_802ddaf4(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  uVar2 = *(ushort *)(param_2 + 10);
  *(ushort *)(param_1 + 8) = uVar2;
  iVar3 = iVar3 + param_2 + 8;
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 0xc);
  if (sVar1 == 1) {
    FUN_802dd9d8(param_1,iVar3,(uint)uVar2);
  }
  else if (sVar1 == 0) {
    *(undefined2 *)(param_1 + 8) = 1;
    FUN_802dd9d8(param_1,iVar3,1);
  }
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_1 + 8);
  return;
}
