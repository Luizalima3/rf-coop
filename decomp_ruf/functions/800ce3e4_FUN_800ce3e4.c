// ===== 800ce3e4 FUN_800ce3e4 =====

void FUN_800ce3e4(int param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint local_28;
  int local_24 [4];
  
  if ((param_2 != (ushort *)0x0) && (param_3 != (ushort *)0x0)) {
    while( true ) {
      uVar1 = *param_3;
      if ((uVar1 == 0) || (param_4 < 2)) break;
      uVar2 = FUN_800ce3d8();
      if ((uint)uVar1 == (uVar2 & 0xffff)) {
        iVar3 = FUN_800ce334(param_1,param_3,(int)param_2,param_4,&local_28,local_24);
        if (iVar3 == 0) {
          param_3 = param_3 + 1;
          param_4 = param_4 - 1;
        }
        else {
          param_4 = param_4 - local_28;
          param_2 = param_2 + local_28;
          param_3 = param_3 + local_24[0];
        }
      }
      else {
        *param_2 = uVar1;
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
        param_4 = param_4 - 1;
      }
    }
    *param_2 = 0;
  }
  return;
}
