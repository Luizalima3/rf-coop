// ===== 801621e4 FUN_801621e4 =====

undefined4 FUN_801621e4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_80162258(param_1,(ushort *)(param_2 + 0xbc),param_3);
  if ((*(char *)(param_2 + 0xbe) == '\0') || (*(short *)(param_2 + 0xbc) == 0x2e8)) {
    FUN_80161ac4(param_2);
    *(undefined2 *)(param_2 + 0xbc) = 0x2e8;
    *(undefined1 *)(param_2 + 0xbe) = 0;
    *(undefined1 *)(param_2 + 0xbf) = 0;
  }
  return uVar1;
}
