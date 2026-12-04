// ===== 80064c6c FUN_80064c6c =====

/* WARNING: Removing unreachable block (ram,0x80064d60) */
/* WARNING: Removing unreachable block (ram,0x80064c7c) */

void FUN_80064c6c(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1[0x3e] != 0) && ((param_4 != 0 || (param_1[0x40] != param_2)))) {
    (**(code **)(*param_1 + 0x50))((double)FLOAT_80572554,param_1);
    param_1[0x45] = param_3;
    param_1[0x41] = param_1[0x40];
    param_1[0x40] = param_2;
    uVar1 = FUN_800590b4(-0x7fb95e00,param_1[0x3f],param_2);
    FUN_80035740(param_1[0x1c],uVar1,0);
    iVar2 = FUN_800590b4(-0x7fb95e00,param_1[0x3f],param_2);
    uVar3 = *(uint *)(iVar2 + 0x14);
    param_1[0x44] = 0;
    param_1[0x46] = uVar3 >> 1 & 1;
    param_1[0x35] = DAT_804890c8;
    param_1[0x36] = DAT_804890cc;
    param_1[0x37] = DAT_804890d0;
  }
  return;
}
