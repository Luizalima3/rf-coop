// ===== 8026d004 FUN_8026d004 =====

uint FUN_8026d004(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 + param_1 & 0xfffffffc;
  uVar2 = param_1 + 3U & 0xfffffffc;
  if ((uVar1 < uVar2) || (uVar1 - uVar2 < 0x48)) {
    uVar2 = 0;
  }
  else {
    FUN_8026c4f0(uVar2,0x46524d48,uVar2 + 0x48,uVar1,param_3);
    *(undefined4 *)(uVar2 + 0x3c) = *(undefined4 *)(uVar2 + 0x18);
    *(undefined4 *)(uVar2 + 0x40) = *(undefined4 *)(uVar2 + 0x1c);
    *(undefined4 *)(uVar2 + 0x44) = 0;
  }
  return uVar2;
}
