// Utils.H  -*- C++ -*-
// Copyright (c) 1997, 1998 Etienne BERNARD
// Copyright (c) 2002,2005 Clinton Ebadi

// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation; either version 2 of the License, or
// any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307, USA.

#ifndef UTILS_H
#define UTILS_H

#ifndef HAVE_CONFIG_H
#include "config.h"
#endif

#include <ctime>
#include <string>

#include "Bot.H"

#ifdef USESCRIPTS
#include <libguile.h>
#endif

class Utils {
public:
  static std::string get_nick (std::string);
  static std::string get_userhost (std::string);
  static std::string get_key();

  static int get_level (Bot *, std::string);
  static int get_level (Bot *, std::string, std::string);

  static std::string make_wildcard (std::string);

  // predicates
  static bool channel_p (std::string);
  static bool wildcard_p (std::string);
  static bool valid_channel_name_p (std::string);
  static bool valid_nickname_p (std::string);
  static bool IP_p (std::string);

  static std::string level2str (int);
  static std::string prot2str (int);
  static std::string bool2str (bool);
  static std::string long2str (long);

  static std::time_t str2time(std::string);

  // string case conversion
  static std::string to_lower (std::string);
  static std::string to_upper (std::string);

  static std::string trim_str (std::string);

#ifdef USESCRIPTS
  static std::string scm2str (SCM);
  static SCM str2scm (std::string);
#endif
};

#endif
