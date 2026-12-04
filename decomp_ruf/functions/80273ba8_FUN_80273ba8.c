// ===== 80273ba8 FUN_80273ba8 =====

void FUN_80273ba8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  do {
    uVar1 = DAT_805038ec;
    uVar2 = DAT_805038da + 1;
    DAT_805038da = (byte)uVar2;
    if (1 < (uVar2 & 0xff)) {
      if (DAT_805038e0 != 0) {
        FUN_8000443c(DAT_805038ec,0,0x4000);
        FUN_80004338(uVar1,0x80570d78,4);
        FUN_80004338(uVar1 + 0x3ffc,0x80570d80,4);
        *(undefined2 *)(uVar1 + 6) = 8;
        DAT_805038fc = DAT_805038f4;
      }
      DAT_800038ff = 0;
      if (DAT_805038dc != (code *)0x0) {
        (*DAT_805038dc)(DAT_805038e0);
        DAT_805038dc = (code *)0x0;
      }
      DAT_80571ab0 = 3;
      return;
    }
    DAT_805038d9 = 0;
    iVar3 = FUN_80271bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)((int)&DAT_805038e4 + (uVar2 * 4 & 0x3fc)),&DAT_80503788,1,
                         FUN_80273964,-0x7fafc7ec,in_r8,in_r9,in_r10);
    param_1 = extraout_f1;
  } while (iVar3 != 0);
  return;
}
