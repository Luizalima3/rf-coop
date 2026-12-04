// ===== 801c1334 FUN_801c1334 =====

void FUN_801c1334(int param_1,ushort *param_2)

{
  int iVar1;
  
  FUN_80004338(param_1 + 0x20c,(uint)param_2,4);
  FUN_801c1198(param_1,(int)param_2,(undefined4 *)(param_1 + 0x114));
  FUN_80004338(param_1 + 0x98,param_1 + 0x1c,0x7c);
  iVar1 = FUN_801c11ac(param_1,param_2);
  if (iVar1 != 0) {
    FUN_801a78c8();
  }
  FUN_801c1198(param_1,iVar1,(undefined4 *)(param_1 + 400));
  return;
}
