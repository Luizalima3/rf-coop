// ===== 8009c30c FUN_8009c30c =====

byte FUN_8009c30c(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(param_1 + 0x18))(param_2,*(undefined4 *)(param_1 + 0x48));
  return (byte)((byte)((uint)-(int)cVar1 >> 0x18) | cVar1 >> 7) >> 7;
}
