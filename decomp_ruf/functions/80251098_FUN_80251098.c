// ===== 80251098 FUN_80251098 =====

void FUN_80251098(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int local_28;
  int iStack_24;
  int local_20 [4];
  
  iVar1 = DAT_80576c88;
  uVar3 = param_3 & 0xf;
  *(undefined1 *)(DAT_80576c88 + 0x250) = 0;
  if (param_3 == 0x13) {
    uVar3 = 0xb;
  }
  if ((param_3 == 0x26) || ((((int)param_3 < 0x26 && ((int)param_3 < 4)) && (-1 < (int)param_3)))) {
    *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xfffe7fff | 0x18000;
  }
  else {
    *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xfffe7fff | 0x10000;
  }
  puVar2 = (uint *)(iVar1 + 0x24c);
  *(byte *)(iVar1 + 0x250) = (byte)(param_3 >> 4) & 1;
  iVar1 = DAT_80576c88;
  *puVar2 = uVar3 & 8 | *puVar2 & 0xfffffff7;
  FUN_8025207c(param_3,param_1,param_2,local_20,&iStack_24,&local_28);
  *(undefined4 *)(iVar1 + 0x248) = 0;
  *(uint *)(iVar1 + 0x248) = local_20[0] * local_28 & 0x3ffU | 0x4d000000;
  *puVar2 = (uVar3 & 7) << 4 | (param_4 & 1) << 9 | *puVar2 & 0xfffffd8f;
  return;
}
