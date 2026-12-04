// ===== 8010d070 FUN_8010d070 =====

void FUN_8010d070(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_80339468;
  iVar2 = DAT_80339464;
  iVar1 = DAT_80339460;
  if (param_1 != 6) {
    if (param_1 < 6) {
      if (param_1 != 1) {
        if (param_1 < 1) {
          return;
        }
        DAT_80492c10 = 0;
        DAT_80492c14 = 0;
        DAT_80492c18 = 0;
        DAT_80492c1c = 0;
        DAT_80492c20 = 0;
        DAT_80492c24 = 0;
        DAT_80492c28 = 0;
        DAT_80492c2c = 0;
      }
    }
    else if (param_1 != 10) {
      if (9 < param_1) {
        return;
      }
      if (DAT_80339460 != 9) {
        (&DAT_80492c00)[DAT_80339460 * 2] = 0;
        (&DAT_80492c04)[iVar1 * 2] = 0;
      }
      if (iVar2 != 9) {
        (&DAT_80492c00)[iVar2 * 2] = 0;
        (&DAT_80492c04)[iVar2 * 2] = 0;
      }
      if (iVar3 != 9) {
        (&DAT_80492c00)[iVar3 * 2] = 0;
        (&DAT_80492c04)[iVar3 * 2] = 0;
      }
      if (param_1 == 9) {
        param_1 = 8;
      }
      (&DAT_80492c00)[param_1 * 2] = 1;
      (&DAT_80492c04)[param_1 * 2] = 6;
      return;
    }
  }
  (&DAT_80492c00)[param_1 * 2] = 1;
  (&DAT_80492c04)[param_1 * 2] = 1;
  return;
}
