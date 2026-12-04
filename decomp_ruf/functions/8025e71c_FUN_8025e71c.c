// ===== 8025e71c FUN_8025e71c =====

uint FUN_8025e71c(int param_1,uint param_2,ushort *param_3,char *param_4)

{
  uint uVar1;
  int local_28;
  uint local_24;
  undefined4 local_20;
  
  local_20 = 0;
  local_28 = param_1;
  local_24 = param_2;
  uVar1 = FUN_8025dc90(FUN_8025e5d4,&local_28,param_3,param_4);
  if (-1 < (int)uVar1) {
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
    }
    else {
      uVar1 = 0xffffffff;
      *(undefined2 *)(param_1 + param_2 * 2 + -2) = 0;
    }
  }
  return uVar1;
}
