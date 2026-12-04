// ===== 8032a1fc FUN_8032a1fc =====

void FUN_8032a1fc(int param_1,int param_2,int param_3)

{
  FUN_80325f9c(param_1,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),param_2);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570f80,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80254548(0);
  if ((*(byte *)(*(int *)(param_3 + 0x24) + 0x14e) & 3) == 1) {
    FUN_8032ba48(param_1,param_2,param_3);
  }
  else {
    FUN_8032a310(param_1,param_2,param_3);
  }
  return;
}
