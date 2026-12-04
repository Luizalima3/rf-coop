// ===== 8012108c FUN_8012108c =====

byte FUN_8012108c(undefined4 param_1,int param_2)

{
  int local_28 [2];
  byte local_20 [28];
  
  FUN_8030f04c(local_28,(undefined4 *)(param_2 + 4));
  if (local_28[0] != 0) {
    FUN_8030fb98(local_28[0] + 0x100,local_20);
  }
  FUN_8030f140(local_28);
  return local_20[0];
}
