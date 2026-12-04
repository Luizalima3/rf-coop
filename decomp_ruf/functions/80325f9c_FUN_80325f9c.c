// ===== 80325f9c FUN_80325f9c =====

void FUN_80325f9c(int param_1,undefined4 param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  
  uVar1 = *param_3;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  if ((uVar1 & 0x10) != 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined1 *)(param_1 + 0xc0) = 1;
  }
  if ((*param_3 & 0x20) != 0) {
    *(uint *)(param_1 + 200) = (uint)*(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) + 1;
  }
  if ((*param_3 & 0x40) != 0) {
    *(uint *)(param_1 + 0xcc) = (uint)*(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) + 1;
  }
  FUN_8025016c((uint)*(byte *)(param_1 + 0xc0));
  FUN_8032607c(param_1,param_3,param_4);
  FUN_80326368(param_1,param_2,(int)param_3,param_4);
  return;
}
