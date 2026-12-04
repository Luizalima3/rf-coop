// ===== 8022c0a8 FUN_8022c0a8 =====

void FUN_8022c0a8(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  int local_14;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,param_1,&local_14,&local_18);
  iVar2 = local_18 / (int)((uint)*(ushort *)(local_14 + 0x1a) * (uint)*(ushort *)(local_14 + 0x1c));
  *param_2 = *(int *)(local_14 + 0x14) * iVar2 + local_14 + *(int *)(local_14 + 0x24);
  uVar4 = (uint)*(ushort *)(local_14 + 0x1a);
  iVar2 = local_18 - iVar2 * uVar4 * (uint)*(ushort *)(local_14 + 0x1c);
  iVar3 = iVar2 / (int)uVar4;
  *param_3 = (iVar2 - iVar3 * uVar4) * (uint)*(ushort *)(local_14 + 0x10);
  *param_4 = iVar3 * (uint)*(ushort *)(local_14 + 0x12);
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(byte *)(local_18 + local_14 + (uint)*(ushort *)(local_14 + 0x22));
  }
  return;
}
